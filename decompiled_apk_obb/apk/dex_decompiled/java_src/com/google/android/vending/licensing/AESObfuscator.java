package com.google.android.vending.licensing;
// SourceFile: AESObfuscator.java from classes2.dex
public class AESObfuscator implements com.google.android.vending.licensing.Obfuscator {
    private static final java.lang.String CIPHER_ALGORITHM;
    private static final byte[] IV;
    private static final java.lang.String KEYGEN_ALGORITHM;
    private static final java.lang.String UTF8;
    private static final java.lang.String header;
    private javax.crypto.Cipher mDecryptor;
    private javax.crypto.Cipher mEncryptor;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.vending.licensing.AESObfuscator->IV:byte[]
    }
    public <init>(byte[], java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=96, instructions=45, tries=1
        // const-string: "AES/CBC/PKCS5Padding"
        // const-string: "PBEWITHSHAAND256BITAES-CBC-BC"
        // const-string: "AES"
        // const-string: "Invalid environment"
        // type-ref: javax.crypto.spec.PBEKeySpec
        // type-ref: java.lang.StringBuilder
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.vending.licensing.AESObfuscator->mEncryptor:javax.crypto.Cipher
        // field-ref: com.google.android.vending.licensing.AESObfuscator->IV:byte[]
        // field-ref: com.google.android.vending.licensing.AESObfuscator->mDecryptor:javax.crypto.Cipher
        // invoke: java.lang.Object.<init>():void
        // invoke: javax.crypto.SecretKeyFactory.getInstance(java.lang.String):javax.crypto.SecretKeyFactory
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: javax.crypto.spec.PBEKeySpec.<init>(char[], byte[], int, int):void
        // invoke: javax.crypto.SecretKeyFactory.generateSecret(java.security.spec.KeySpec):javax.crypto.SecretKey
        // invoke: javax.crypto.SecretKey.getEncoded():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public obfuscate(java.lang.String, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=57, instructions=29, tries=1
        // const-string: "Invalid environment"
        // const-string: "com.android.vending.licensing.AESObfuscator-1|"
        // const-string: "UTF-8"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.vending.licensing.AESObfuscator->mEncryptor:javax.crypto.Cipher
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.android.vending.licensing.util.Base64.encode(byte[]):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public unobfuscate(java.lang.String, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=181, instructions=85, tries=1
        // const-string: ":"
        // const-string: "UTF-8"
        // const-string: "com.android.vending.licensing.AESObfuscator-1|"
        // const-string: "Header not found (invalid data or key):"
        // const-string: "Invalid environment"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.licensing.ValidationException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: com.google.android.vending.licensing.ValidationException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.licensing.ValidationException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.vending.licensing.ValidationException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.vending.licensing.AESObfuscator->mDecryptor:javax.crypto.Cipher
        // invoke: com.google.android.vending.licensing.util.Base64.decode(java.lang.String):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.ValidationException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: javax.crypto.BadPaddingException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.ValidationException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: javax.crypto.IllegalBlockSizeException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.ValidationException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.android.vending.licensing.util.Base64DecoderException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.vending.licensing.ValidationException.<init>(java.lang.String):void
    }
}
