package com.ironsource.mediationsdk.utils;
// from classes2.dex
public class IronSourceAES {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.String):javax.crypto.spec.SecretKeySpec {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // const-string: "UTF-8"
        // const-string: "AES"
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.SecretKeySpec
        // invoke: java.util.Arrays.fill(byte[], byte):void
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
    }
    public static compressAndEncrypt(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=20, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.compressAndEncrypt(java.lang.String, java.lang.String):java.lang.String
    }
    public static compressAndEncrypt(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=36, instructions=23, tries=3
        // const-string: ""
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.a$1.b(java.lang.String):byte[]
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.encodeFromBytes(java.lang.String, byte[]):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static decode(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=23, instructions=15, tries=2
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // type-ref: java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.decodeToBytes(java.lang.String, java.lang.String):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static decodeToBytes(java.lang.String, java.lang.String):byte[] {
        // registers=7, insnsUnits=89, instructions=49, tries=4
        // const-string: "AES/CBC/PKCS7Padding"
        // const-string: "exception on decryption error: "
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.a(java.lang.String):javax.crypto.spec.SecretKeySpec
        // invoke: java.util.Arrays.fill(byte[], byte):void
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static decryptAndDecompress(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=20, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.decryptAndDecompress(java.lang.String, java.lang.String):java.lang.String
    }
    public static decryptAndDecompress(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=36, instructions=23, tries=3
        // const-string: ""
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.decodeToBytes(java.lang.String, java.lang.String):byte[]
        // invoke: com.ironsource.environment.a$1.a(byte[]):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static encode(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=46, instructions=29, tries=4
        // const-string: ""
        // const-string: ""
        // const-string: "UTF8"
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.encodeFromBytes(java.lang.String, byte[]):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static encodeFromBytes(java.lang.String, byte[]):java.lang.String {
        // registers=7, insnsUnits=79, instructions=45, tries=4
        // const-string: ""
        // const-string: ""
        // const-string: "AES/CBC/PKCS7Padding"
        // const-string: "line.separator"
        // const-string: ""
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceAES
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.IvParameterSpec
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.a(java.lang.String):javax.crypto.spec.SecretKeySpec
        // invoke: java.util.Arrays.fill(byte[], byte):void
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
