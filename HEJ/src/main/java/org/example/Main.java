package org.example;

import java.nio.charset.StandardCharsets;
import java.util.Random;

public class Main {
  public static void main(String[] args) {
    String str1 = "r¶5\017b1ô´ò+\006»k®´TnÛ*Øgúþ>c2é´0G\023áÊúÁ|\034)\036îå3¤\bÞþç\n_\020óíÉ\023Áçñb7Q";
    byte[] targetBytes = str1.getBytes(StandardCharsets.ISO_8859_1);
    System.out.println(targetBytes.length);

    long startTimeSeconds = 1763300800L; // 2025-11-17 12:00:00 UTC
    long endTimeSeconds = 1763995600L;   // 2025-11-24 12:00:00 UTC

    for (long seed = startTimeSeconds; seed <= endTimeSeconds; seed++) {
      Random random = new Random(seed);
      byte[] randomBytes = new byte[64];
      random.nextBytes(randomBytes);

      byte[] inputBytes = new byte[64];
      for (int i = 0; i < 64; i++) {
        inputBytes[i] = (byte) (randomBytes[i] ^ targetBytes[i]);
      }

      if (isRepeatingFlagSwedish(inputBytes)) {
        String full = new String(inputBytes, StandardCharsets.ISO_8859_1);
//        String flag = extractRepeatingPattern(full);
        System.out.println("Time: " + seed + " (UTC) = seed " + seed);
        System.out.println("Flag: " + full);
//        return;
      }
    }
    System.out.println("Not found in time range.");
  }

  static boolean isValidSwedishChar(char c) {
    return (c >= '!' && c <= '~') ||
           (c >= '¡');
//            c == 'Å' || c == 'å' ||
//            c == 'Ä' || c == 'ä' ||
//            c == 'Ö' || c == 'ö';
  }

  static boolean isRepeatingFlagSwedish(byte[] bytes) {
    String s = new String(bytes, StandardCharsets.ISO_8859_1);
    for (char c : s.toCharArray()) {
      if (!isValidSwedishChar(c)) {
        return false;
      }
    }
    return true;
  }
}

//Time: 1763567515 (UTC) = seed 1763567515
//Flag: ZJUCTF{hej_is_hello_java}ZJUCTF{hej_is_hello_java}ZJUCTF{hej_is_