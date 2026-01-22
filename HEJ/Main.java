/*    */ import java.nio.charset.StandardCharsets;
/*    */ import java.util.Random;
/*    */ import java.util.Scanner;
/*    */ import java.util.function.Supplier;
/*    */ 
/*    */ public class Main {
/*    */   public static void main(String[] paramArrayOfString) {
/*  9 */     String str1 = "r¶5\017b1ô´ò+\006»k®´TnÛ*Øgúþ>c2é´0G\023áÊúÁ|\034)\036îå3¤\bÞþç\n_\020óíÉ\023Áçñb7Q";
/* 11 */     System.out.println("Hej! Välkommen till ZJUCTF 2025!\n\"Hej\" means hello in Swedish.\nGive me your flag and I will check it.");
/* 15 */     String str2 = (new Scanner(System.in)).nextLine();
/* 17 */     byte[] paramArrayOfbyte = str2.repeat(64 / str2.length() + 1).substring(0, 64).getBytes(StandardCharsets.ISO_8859_1);
/* 19 */     Supplier<byte[]> supplier = () -> {
/*    */         byte[] arrayOfByte = new byte[paramArrayOfbyte.length];
/*    */         Random random = new Random();
/*    */         random.nextBytes(arrayOfByte);
/*    */         for (byte b = 0; b < arrayOfByte.length; b++)
/*    */           arrayOfByte[b] = (byte)(arrayOfByte[b] ^ paramArrayOfbyte[b]); 
/*    */         return arrayOfByte;
/*    */       };
/* 30 */     if (str1.equals(new String(supplier.get(), StandardCharsets.ISO_8859_1))) {
/* 31 */       System.out.println("Congratulations!");
/*    */     } else {
/* 33 */       System.out.println("Could not verify your flag! Possible reasons are:\n1. Your flag is incorrect. Try another one.\n2. The time of verification is incorrect. Try again earlier or later.\nNote: it is reported that the flag must be verified between some second during the competition. The exact second is unknown.");
/*    */     } 
/*    */   }
/*    */ }


/* Location:              D:\Downloads\hej.jar!\Main.class
 * Java compiler version: 11 (55.0)
 * JD-Core Version:       1.1.3
 */