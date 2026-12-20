package com.ea.nimble;
// SourceFile: Encryptor.java from classes.dex
class Encryptor {
    private static int ENCRYPTION_KEY_LENGTH;
    private static int ENCRYPTION_KEY_ROUND;
    private static final byte[] ENCRYPTOR_VERSION_1;
    private static final byte[] ENCRYPTOR_VERSION_2;

    static <clinit>():void {
        // registers=2, insnsUnits=28, instructions=8, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTOR_VERSION_1:byte[]
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTOR_VERSION_2:byte[]
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private decryptLegacyInputStream(java.io.InputStream):java.io.ObjectInputStream {
        // registers=10, insnsUnits=87, instructions=44, tries=0
        // const-string: "02:00:00:00:00:00"
        // const-string: "PBEWithMD5AndDES"
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.PBEKeySpec
        // type-ref: javax.crypto.spec.PBEParameterSpec
        // type-ref: java.io.ObjectInputStream
        // type-ref: javax.crypto.CipherInputStream
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTION_KEY_ROUND:int
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTION_KEY_LENGTH:int
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTION_KEY_ROUND:int
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationBundleId():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: javax.crypto.SecretKeyFactory.getInstance(java.lang.String):javax.crypto.SecretKeyFactory
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: javax.crypto.spec.PBEKeySpec.<init>(char[], byte[], int, int):void
        // invoke: javax.crypto.SecretKeyFactory.generateSecret(java.security.spec.KeySpec):javax.crypto.SecretKey
        // invoke: javax.crypto.spec.PBEParameterSpec.<init>(byte[], int):void
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.CipherInputStream.<init>(java.io.InputStream, javax.crypto.Cipher):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
    }
    private decryptV1InputStream(java.io.InputStream):java.io.ObjectInputStream {
        // registers=7, insnsUnits=83, instructions=40, tries=0
        // const-string: "AES/CBC/PKCS5Padding"
        // type-ref: byte[]
        // type-ref: java.io.ObjectInputStream
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: java.io.ObjectInputStream
        // type-ref: javax.crypto.CipherInputStream
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTOR_VERSION_1:byte[]
        // invoke: java.io.InputStream.mark(int):void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readInt():int
        // invoke: java.io.ObjectInputStream.read(byte[], int, int):int
        // invoke: java.io.ObjectInputStream.readInt():int
        // invoke: java.io.ObjectInputStream.read(byte[], int, int):int
        // invoke: com.ea.nimble.Encryptor.getKeyV1(byte[]):javax.crypto.SecretKey
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.CipherInputStream.<init>(java.io.InputStream, javax.crypto.Cipher):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.InputStream.reset():void
        // invoke: com.ea.nimble.Encryptor.decryptLegacyInputStream(java.io.InputStream):java.io.ObjectInputStream
    }
    private getKeyV1(byte[]):javax.crypto.SecretKey {
        // registers=7, insnsUnits=73, instructions=36, tries=1
        // const-string: "PBKDF2WithHmacSHA1"
        // const-string: "AES"
        // const-string: "Can't initialize Encryptor: "
        // type-ref: javax.crypto.spec.PBEKeySpec
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTION_KEY_ROUND:int
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTION_KEY_LENGTH:int
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationBundleId():java.lang.String
        // invoke: javax.crypto.SecretKeyFactory.getInstance(java.lang.String):javax.crypto.SecretKeyFactory
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: javax.crypto.spec.PBEKeySpec.<init>(char[], byte[], int, int):void
        // invoke: javax.crypto.SecretKeyFactory.generateSecret(java.security.spec.KeySpec):javax.crypto.SecretKey
        // invoke: javax.crypto.SecretKey.getEncoded():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.security.GeneralSecurityException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFS(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    private getKeyV2():javax.crypto.SecretKey {
        // registers=7, insnsUnits=81, instructions=40, tries=1
        // const-string: "PBKDF2WithHmacSHA1"
        // const-string: "AES"
        // const-string: "Can't initialize Encryptor: "
        // type-ref: javax.crypto.spec.PBEKeySpec
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTION_KEY_ROUND:int
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTION_KEY_LENGTH:int
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getAndroidId():java.lang.String
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationBundleId():java.lang.String
        // invoke: com.ea.nimble.Utility.SHA256Hash(java.lang.String):byte[]
        // invoke: javax.crypto.SecretKeyFactory.getInstance(java.lang.String):javax.crypto.SecretKeyFactory
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: javax.crypto.spec.PBEKeySpec.<init>(char[], byte[], int, int):void
        // invoke: javax.crypto.SecretKeyFactory.generateSecret(java.security.spec.KeySpec):javax.crypto.SecretKey
        // invoke: javax.crypto.SecretKey.getEncoded():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.security.GeneralSecurityException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFS(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public decryptInputStream(java.io.InputStream):java.io.ObjectInputStream {
        // registers=7, insnsUnits=89, instructions=43, tries=0
        // const-string: "Encryptor"
        // const-string: "decryptInputStream() : InputStream doesn't support stream mark()"
        // const-string: "AES/CBC/PKCS5Padding"
        // type-ref: java.lang.Object[]
        // type-ref: byte[]
        // type-ref: java.io.ObjectInputStream
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: java.io.ObjectInputStream
        // type-ref: javax.crypto.CipherInputStream
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTOR_VERSION_2:byte[]
        // invoke: java.io.InputStream.markSupported():boolean
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.InputStream.mark(int):void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readInt():int
        // invoke: java.io.ObjectInputStream.read(byte[], int, int):int
        // invoke: com.ea.nimble.Encryptor.getKeyV2():javax.crypto.SecretKey
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.CipherInputStream.<init>(java.io.InputStream, javax.crypto.Cipher):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.InputStream.reset():void
        // invoke: com.ea.nimble.Encryptor.decryptV1InputStream(java.io.InputStream):java.io.ObjectInputStream
    }
    public encryptOutputStream(java.io.OutputStream):java.io.ObjectOutputStream {
        // registers=7, insnsUnits=64, instructions=31, tries=0
        // const-string: "AES/CBC/PKCS5Padding"
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: java.io.ObjectOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: javax.crypto.CipherOutputStream
        // field-ref: com.ea.nimble.Encryptor->ENCRYPTOR_VERSION_2:byte[]
        // invoke: com.ea.nimble.Encryptor.getKeyV2():javax.crypto.SecretKey
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key):void
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: javax.crypto.Cipher.getParameters():java.security.AlgorithmParameters
        // invoke: java.security.AlgorithmParameters.getParameterSpec(java.lang.Class):java.security.spec.AlgorithmParameterSpec
        // invoke: javax.crypto.spec.IvParameterSpec.getIV():byte[]
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.ObjectOutputStream.writeInt(int):void
        // invoke: java.io.ObjectOutputStream.write(byte[], int, int):void
        // invoke: java.io.ObjectOutputStream.flush():void
        // invoke: javax.crypto.CipherOutputStream.<init>(java.io.OutputStream, javax.crypto.Cipher):void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
    }
}
