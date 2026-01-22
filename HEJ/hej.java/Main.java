import java.nio.charset.StandardCharsets;
import java.util.Random;
import java.util.Scanner;
import java.util.function.Supplier;

public class Main {
   public static void main(String[] var0) {
      String var1 = "r¶5\u0082\u000fb1ô´ò+\u0006»\u0095k®´TnÛ*\u009dØgúþ>c2é´0G\u0013áÊúÁ|\u001c)\u001eîå3¤\bÞþç\n_\u008a\u0010óíÉ\u0013Áçñb7Q";
      System.out.println("Hej! Välkommen till ZJUCTF 2025!\n\"Hej\" means hello in Swedish.\nGive me your flag and I will check it.");
      String var2 = new Scanner(System.in).nextLine();
      byte[] var3 = var2.repeat(64 / var2.length() + 1).substring(0, 64).getBytes(StandardCharsets.ISO_8859_1);
      Supplier var4 = () -> {
         byte[] var1x = new byte[var3.length];
         Random var2x = new Random();
         var2x.nextBytes(var1x);

         for (int var3x = 0; var3x < var1x.length; var3x++) {
            var1x[var3x] ^= var3[var3x];
         }

         return var1x;
      };
      if (var1.equals(new String((byte[])var4.get(), StandardCharsets.ISO_8859_1))) {
         System.out.println("Congratulations!");
      } else {
         System.out
            .println(
               "Could not verify your flag! Possible reasons are:\n1. Your flag is incorrect. Try another one.\n2. The time of verification is incorrect. Try again earlier or later.\nNote: it is reported that the flag must be verified between some second during the competition. The exact second is unknown."
            );
      }
   }
}
