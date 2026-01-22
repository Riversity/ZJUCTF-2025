import base64
import numpy as np
import scipy.io.wavfile as wavfile
from scipy.signal import correlate
import math

dic = {
  0: 'A', 1: 'B', 2: 'C', 3: 'D', 4: 'E', 5: 'F', 6: 'G', 7: 'H',
  8: 'I', 9: 'J', 10: 'K', 11: 'L', 12: 'M', 13: 'N', 14: 'O', 15: 'P',
  16: 'Q', 17: 'R', 18: 'S', 19: 'T', 20: 'U', 21: 'V', 22: 'W', 23: 'X',
  24: 'Y', 25: 'Z',
  26: 'a', 27: 'b', 28: 'c', 29: 'd', 30: 'e', 31: 'f', 32: 'g', 33: 'h',
  34: 'i', 35: 'j', 36: 'k', 37: 'l', 38: 'm', 39: 'n', 40: 'o', 41: 'p',
  42: 'q', 43: 'r', 44: 's', 45: 't', 46: 'u', 47: 'v', 48: 'w', 49: 'x',
  50: 'y', 51: 'z',
  52: '0', 53: '1', 54: '2', 55: '3', 56: '4', 57: '5', 58: '6', 59: '7',
  60: '8', 61: '9',
  62: '+', 63: '/'
}

def autocorrelation_pitch_detection(filename, segment_duration=0.1, min_freq=50, max_freq=2000):
    """
    自相关基频检测
    """
    sample_rate, audio_data = wavfile.read(filename)
    
    if len(audio_data.shape) > 1:
        audio_data = np.mean(audio_data, axis=1)
    
    audio_data = audio_data.astype(np.float32)
    if np.max(np.abs(audio_data)) > 0:
        audio_data = audio_data / np.max(np.abs(audio_data))
    
    samples_per_segment = int(segment_duration * sample_rate)
    total_samples = len(audio_data)
    num_segments = total_samples // samples_per_segment
    
    results = []
    
    for i in range(num_segments):
        start_sample = i * samples_per_segment
        end_sample = start_sample + samples_per_segment
        
        if end_sample > total_samples:
            break
            
        segment = audio_data[start_sample:end_sample]
        
        # 应用窗函数
        window = np.hanning(len(segment))
        windowed_segment = segment * window
        
        # 自相关计算
        autocorr = correlate(windowed_segment, windowed_segment, mode='full')
        autocorr = autocorr[len(autocorr)//2:]  # 取正延迟部分
        
        # 找到第一个显著峰值（基频周期）
        min_period = int(sample_rate / max_freq)  # 最高频率对应最小周期
        max_period = int(sample_rate / min_freq)  # 最低频率对应最大周期
        
        # 在合理范围内寻找第一个峰值
        search_region = autocorr[min_period:max_period]
        if len(search_region) > 0:
            first_peak_idx = np.argmax(search_region) + min_period
            
            # 二次插值提高精度
            if first_peak_idx > 0 and first_peak_idx < len(autocorr) - 1:
                alpha = autocorr[first_peak_idx - 1]
                beta = autocorr[first_peak_idx]
                gamma = autocorr[first_peak_idx + 1]
                
                # 抛物线插值
                delta = 0.5 * (alpha - gamma) / (alpha - 2*beta + gamma)
                refined_peak_idx = first_peak_idx + delta
            else:
                refined_peak_idx = first_peak_idx
            
            # 计算频率
            if refined_peak_idx > 0:
                frequency = sample_rate / refined_peak_idx
            else:
                frequency = 0
        else:
            frequency = 0
        
        segment_time = (start_sample + samples_per_segment / 2) / sample_rate
        
        results.append({
            'time': segment_time,
            'frequency': frequency,
            'segment': i
        })
    
    return results, sample_rate

results, sample_rate = autocorrelation_pitch_detection("64.wav")

# results_sorted_by_freq = sorted(results, key=lambda x: x['frequency'])

# print(f"Kinds of frequency detected: {len(set(res['frequency'] for res in results))}")

# for res in results_sorted_by_freq:
#     print(f"Segment {res['segment']}: Time = {res['time']:.2f}s, Frequency = {res['frequency']:.2f}Hz")

for res in results:
    code = math.floor(math.log(res['frequency']/440.0, 2) * 64)
    b64 = ''.join(dic.get(c, '?') for c in code)
    print(base64.b64decode(b64).decode(), end='')
