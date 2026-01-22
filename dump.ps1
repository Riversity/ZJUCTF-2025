$ImagePath = 'D:\Downloads\win31.img'
$OutputPath = 'D:\flag.docx'

# Hex 01950AEB
$StartIndex = 26544875
# Hex 0195AD4F
$EndIndex = 26586447

# --- Read the entire file into a byte array ---
Write-Host "Reading data from $ImagePath..."
$ImageBytes = [System.IO.File]::ReadAllBytes($ImagePath)

# --- Slice the desired byte range ---
Write-Host "Slicing bytes from index $StartIndex to $EndIndex..."
$SlicedBytes = $ImageBytes[$StartIndex..$EndIndex]

# --- Write the extracted bytes to a new file ---
Write-Host "Writing $($SlicedBytes.Length) bytes to $OutputPath..."
[System.IO.File]::WriteAllBytes($OutputPath, $SlicedBytes)

Write-Host "Success! Data extraction complete."