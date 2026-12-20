package com.mobileapptracker;
// from classes2.dex
public class Encryption {
    private javax.crypto.spec.IvParameterSpec a;
    private javax.crypto.spec.SecretKeySpec b;
    private javax.crypto.Cipher c;

    public <init>(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=46, instructions=23, tries=1
        // const-string: "AES"
        // const-string: "AES/CBC/NoPadding"
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: javax.crypto.spec.SecretKeySpec
        // field-ref: com.mobileapptracker.Encryption->a:javax.crypto.spec.IvParameterSpec
        // field-ref: com.mobileapptracker.Encryption->b:javax.crypto.spec.SecretKeySpec
        // field-ref: com.mobileapptracker.Encryption->c:javax.crypto.Cipher
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.NoSuchPaddingException.printStackTrace():void
        // invoke: java.security.NoSuchAlgorithmException.printStackTrace():void
    }
    private static a(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static hexToBytes(java.lang.String):byte[] {
        // registers=6, insnsUnits=43, instructions=26, tries=0
        // type-ref: byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
    }
    public bytesToHex(byte[]):java.lang.String {
        // registers=7, insnsUnits=61, instructions=31, tries=0
        // const-string: ""
        // const-string: "0"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public decrypt(java.lang.String):byte[] {
        // registers=6, insnsUnits=62, instructions=31, tries=1
        // const-string: "[decrypt] "
        // const-string: "Empty string"
        // type-ref: java.lang.Exception
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // field-ref: com.mobileapptracker.Encryption->c:javax.crypto.Cipher
        // field-ref: com.mobileapptracker.Encryption->b:javax.crypto.spec.SecretKeySpec
        // field-ref: com.mobileapptracker.Encryption->a:javax.crypto.spec.IvParameterSpec
        // field-ref: com.mobileapptracker.Encryption->c:javax.crypto.Cipher
        // invoke: java.lang.String.length():int
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: com.mobileapptracker.Encryption.hexToBytes(java.lang.String):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public encrypt(java.lang.String):byte[] {
        // registers=6, insnsUnits=66, instructions=33, tries=1
        // const-string: "[encrypt] "
        // const-string: "Empty string"
        // type-ref: java.lang.Exception
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // field-ref: com.mobileapptracker.Encryption->c:javax.crypto.Cipher
        // field-ref: com.mobileapptracker.Encryption->b:javax.crypto.spec.SecretKeySpec
        // field-ref: com.mobileapptracker.Encryption->a:javax.crypto.spec.IvParameterSpec
        // field-ref: com.mobileapptracker.Encryption->c:javax.crypto.Cipher
        // invoke: java.lang.String.length():int
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: com.mobileapptracker.Encryption.a(java.lang.String):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public md5(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=29, instructions=15, tries=1
        // const-string: "MD5"
        // const-string: ""
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.mobileapptracker.Encryption.bytesToHex(byte[]):java.lang.String
        // invoke: java.security.NoSuchAlgorithmException.printStackTrace():void
    }
    public sha1(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=29, instructions=15, tries=1
        // const-string: "SHA-1"
        // const-string: ""
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.mobileapptracker.Encryption.bytesToHex(byte[]):java.lang.String
        // invoke: java.security.NoSuchAlgorithmException.printStackTrace():void
    }
    public sha256(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=29, instructions=15, tries=1
        // const-string: "SHA-256"
        // const-string: ""
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.mobileapptracker.Encryption.bytesToHex(byte[]):java.lang.String
        // invoke: java.security.NoSuchAlgorithmException.printStackTrace():void
    }
}
