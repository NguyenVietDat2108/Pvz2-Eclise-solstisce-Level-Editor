package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzvi {
    public static zza(java.lang.String):java.security.cert.X509Certificate[][] {
        // registers=18, insnsUnits=775, instructions=358, tries=7
        // const-string: "r"
        // const-string: " size out of range: "
        // const-string: "APK Signing Block entry #"
        // const-string: ", available: "
        // const-string: "Insufficient data to read size of APK Signing Block entry #"
        // const-string: "No APK Signature Scheme v2 block in APK Signing Block"
        // const-string: "end > capacity: "
        // const-string: " > "
        // const-string: "end < start: "
        // const-string: " < "
        // const-string: "ByteBuffer byte order must be little endian"
        // const-string: "APK Signing Block sizes in header and footer do not match: "
        // const-string: " vs "
        // const-string: "APK Signing Block offset out of range: "
        // const-string: "APK Signing Block size out of range: "
        // const-string: "No APK Signing Block before ZIP Central Directory"
        // const-string: "APK too small for APK Signing Block. ZIP Central Directory offset: "
        // const-string: "ZIP Central Directory is not immediately followed by End of Central Directory"
        // const-string: "ZIP Central Directory offset out of range: "
        // const-string: ". ZIP End of Central Directory offset: "
        // const-string: "ZIP64 APK not supported"
        // const-string: "Not an APK file: ZIP End of Central Directory record not found in file with "
        // const-string: " bytes"
        // type-ref: java.io.RandomAccessFile
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.lang.Long
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.lang.Long
        // type-ref: com.google.android.gms.internal.ads.zzve
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: com.google.android.gms.internal.ads.zzvf
        // type-ref: java.lang.StringBuilder
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.io.RandomAccessFile.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvj.zza(java.io.RandomAccessFile):android.util.Pair
        // invoke: java.lang.Long.longValue():long
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.io.RandomAccessFile.readInt():int
        // invoke: com.google.android.gms.internal.ads.zzvj.zzb(java.nio.ByteBuffer):long
        // invoke: com.google.android.gms.internal.ads.zzvj.zzd(java.nio.ByteBuffer):long
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.io.RandomAccessFile.readFully(byte[], int, int):void
        // invoke: java.nio.ByteBuffer.getLong(int):long
        // invoke: java.nio.ByteBuffer.getLong(int):long
        // invoke: java.nio.ByteBuffer.getLong(int):long
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.io.RandomAccessFile.readFully(byte[], int, int):void
        // invoke: java.nio.ByteBuffer.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: java.lang.Long.longValue():long
        // invoke: java.nio.ByteBuffer.order():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.slice():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.getLong():long
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.getInt():int
        // invoke: com.google.android.gms.internal.ads.zzvi.zzi(java.nio.ByteBuffer, int):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzve.<init>(java.nio.ByteBuffer, long, long, long, java.nio.ByteBuffer, com.google.android.gms.internal.ads.zzva):void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: com.google.android.gms.internal.ads.zzvi.zzb(java.nio.channels.FileChannel, com.google.android.gms.internal.ads.zzve):java.security.cert.X509Certificate[][]
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: java.io.RandomAccessFile.close():void
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvf.<init>(java.lang.String):void
        // invoke: java.io.RandomAccessFile.close():void
    }
    private static zzb(java.nio.channels.FileChannel, com.google.android.gms.internal.ads.zzve):java.security.cert.X509Certificate[][] {
        // registers=12, insnsUnits=157, instructions=81, tries=3
        // const-string: "X.509"
        // const-string: "Failed to parse/verify signer #"
        // const-string: " block"
        // const-string: "No content digests found"
        // const-string: "No signers found"
        // const-string: "Failed to read list of signers"
        // const-string: "Failed to obtain X.509 CertificateFactory"
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.security.cert.X509Certificate[][]
        // type-ref: java.security.cert.X509Certificate[][]
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.RuntimeException
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.security.cert.CertificateFactory.getInstance(java.lang.String):java.security.cert.CertificateFactory
        // invoke: com.google.android.gms.internal.ads.zzve.zza(com.google.android.gms.internal.ads.zzve):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzvi.zzc(java.nio.ByteBuffer, java.util.Map, java.security.cert.CertificateFactory):java.security.cert.X509Certificate[]
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzve.zzb(com.google.android.gms.internal.ads.zzve):long
        // invoke: com.google.android.gms.internal.ads.zzve.zzc(com.google.android.gms.internal.ads.zzve):long
        // invoke: com.google.android.gms.internal.ads.zzve.zzd(com.google.android.gms.internal.ads.zzve):long
        // invoke: com.google.android.gms.internal.ads.zzve.zze(com.google.android.gms.internal.ads.zzve):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzvi.zzd(java.util.Map, java.nio.channels.FileChannel, long, long, long, java.nio.ByteBuffer):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private static zzc(java.nio.ByteBuffer, java.util.Map, java.security.cert.CertificateFactory):java.security.cert.X509Certificate[] {
        // registers=25, insnsUnits=730, instructions=357, tries=4
        // const-string: "Signature record too short"
        // const-string: "Failed to parse signature record #"
        // const-string: "No signatures found"
        // const-string: "No supported signatures found"
        // const-string: "Unknown signature algorithm: 0x"
        // const-string: "RSA"
        // const-string: "DSA"
        // const-string: "EC"
        // const-string: "SHA512withRSA"
        // const-string: "SHA256withRSA"
        // const-string: "SHA-512"
        // const-string: "MGF1"
        // const-string: "SHA512withRSA/PSS"
        // const-string: "SHA-256"
        // const-string: "MGF1"
        // const-string: "SHA256withRSA/PSS"
        // const-string: "SHA256withDSA"
        // const-string: "SHA512withECDSA"
        // const-string: "SHA256withECDSA"
        // const-string: "Record too short"
        // const-string: "Failed to parse digest record #"
        // const-string: " contents digest does not match the digest specified by a preceding signer"
        // const-string: "Failed to decode certificate #"
        // const-string: "Public key mismatch between certificate and signature record"
        // const-string: "No certificates listed"
        // const-string: "Signature algorithms don't match between digests and signatures records"
        // const-string: " signature did not verify"
        // const-string: "Failed to verify "
        // const-string: " signature"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // type-ref: java.security.spec.PSSParameterSpec
        // type-ref: java.security.spec.PSSParameterSpec
        // type-ref: java.lang.String
        // type-ref: java.security.spec.AlgorithmParameterSpec
        // type-ref: java.security.spec.X509EncodedKeySpec
        // type-ref: java.util.ArrayList
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // type-ref: java.lang.SecurityException
        // type-ref: java.util.ArrayList
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.security.cert.X509Certificate
        // type-ref: com.google.android.gms.internal.ads.zzvg
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.security.cert.X509Certificate
        // type-ref: java.security.cert.X509Certificate[]
        // type-ref: java.security.cert.X509Certificate[]
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.StringBuilder
        // field-ref: java.security.spec.MGF1ParameterSpec->SHA512:java.security.spec.MGF1ParameterSpec
        // field-ref: java.security.spec.MGF1ParameterSpec->SHA256:java.security.spec.MGF1ParameterSpec
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzvi.zzk(java.nio.ByteBuffer):byte[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.getInt():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzf(int):int
        // invoke: com.google.android.gms.internal.ads.zzvi.zzf(int):int
        // invoke: com.google.android.gms.internal.ads.zzvi.zzk(java.nio.ByteBuffer):byte[]
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.Long.toHexString(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Long.toHexString(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: java.security.spec.PSSParameterSpec.<init>(java.lang.String, java.lang.String, java.security.spec.AlgorithmParameterSpec, int, int):void
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: java.security.spec.PSSParameterSpec.<init>(java.lang.String, java.lang.String, java.security.spec.AlgorithmParameterSpec, int, int):void
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: java.security.KeyFactory.getInstance(java.lang.String):java.security.KeyFactory
        // invoke: java.security.spec.X509EncodedKeySpec.<init>(byte[]):void
        // invoke: java.security.KeyFactory.generatePublic(java.security.spec.KeySpec):java.security.PublicKey
        // invoke: java.security.Signature.getInstance(java.lang.String):java.security.Signature
        // invoke: java.security.Signature.initVerify(java.security.PublicKey):void
        // invoke: java.security.Signature.setParameter(java.security.spec.AlgorithmParameterSpec):void
        // invoke: java.security.Signature.update(java.nio.ByteBuffer):void
        // invoke: java.security.Signature.verify(byte[]):boolean
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.getInt():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzk(java.nio.ByteBuffer):byte[]
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzf(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.security.MessageDigest.isEqual(byte[], byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzg(int):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvi.zzj(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzk(java.nio.ByteBuffer):byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.security.cert.CertificateFactory.generateCertificate(java.io.InputStream):java.security.cert.Certificate
        // invoke: com.google.android.gms.internal.ads.zzvg.<init>(java.security.cert.X509Certificate, byte[]):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.security.cert.X509Certificate.getPublicKey():java.security.PublicKey
        // invoke: java.security.PublicKey.getEncoded():byte[]
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String, java.lang.Throwable):void
    }
    private static zzd(java.util.Map, java.nio.channels.FileChannel, long, long, long, java.nio.ByteBuffer):void {
        // registers=20, insnsUnits=157, instructions=86, tries=1
        // const-string: " digest of contents did not verify"
        // const-string: "Failed to compute digest(s) of contents"
        // const-string: "No digests provided"
        // type-ref: com.google.android.gms.internal.ads.zzvd
        // type-ref: com.google.android.gms.internal.ads.zzvd
        // type-ref: com.google.android.gms.internal.ads.zzvb
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.ads.zzvc[]
        // type-ref: byte[]
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.SecurityException
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzvd.<init>(java.nio.channels.FileChannel, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzvd.<init>(java.nio.channels.FileChannel, long, long):void
        // invoke: java.nio.ByteBuffer.duplicate():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzvj.zzc(java.nio.ByteBuffer, long):void
        // invoke: com.google.android.gms.internal.ads.zzvb.<init>(java.nio.ByteBuffer):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzvi.zze(int[], com.google.android.gms.internal.ads.zzvc[]):byte[][]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.security.MessageDigest.isEqual(byte[], byte[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzvi.zzg(int):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
    }
    private static zze(int[], com.google.android.gms.internal.ads.zzvc[]):byte[][] {
        // registers=27, insnsUnits=391, instructions=207, tries=3
        // const-string: " digest not supported"
        // const-string: "Unexpected output size of "
        // const-string: " digest: "
        // const-string: "Failed to digest chunk #"
        // const-string: " of section #"
        // const-string: "Too many chunks: "
        // type-ref: byte[][]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.security.MessageDigest[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.security.DigestException
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[][]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.security.DigestException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzvc.zza():long
        // invoke: com.google.android.gms.internal.ads.zzvi.zzh(int):int
        // invoke: com.google.android.gms.internal.ads.zzvi.zzl(int, byte[], int):void
        // invoke: com.google.android.gms.internal.ads.zzvi.zzg(int):java.lang.String
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzvc.zza():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzvi.zzl(int, byte[], int):void
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzvc.zzb(java.security.MessageDigest[], long, int):void
        // invoke: com.google.android.gms.internal.ads.zzvi.zzh(int):int
        // invoke: java.security.MessageDigest.digest(byte[], int, int):int
        // invoke: java.security.MessageDigest.getAlgorithm():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.security.DigestException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzvi.zzg(int):java.lang.String
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.security.DigestException.<init>(java.lang.String):void
    }
    private static zzf(int):int {
        // registers=4, insnsUnits=64, instructions=28, tries=0
        // const-string: "Unknown signature algorithm: 0x"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // invoke: java.lang.Long.toHexString(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zzg(int):java.lang.String {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "SHA-512"
        // const-string: "Unknown content digest algorthm: "
        // const-string: "SHA-256"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zzh(int):int {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "Unknown content digest algorthm: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zzi(java.nio.ByteBuffer, int):java.nio.ByteBuffer {
        // registers=5, insnsUnits=72, instructions=34, tries=1
        // const-string: "size: "
        // type-ref: java.nio.BufferUnderflowException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.slice():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.BufferUnderflowException.<init>():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zzj(java.nio.ByteBuffer):java.nio.ByteBuffer {
        // registers=5, insnsUnits=98, instructions=46, tries=0
        // const-string: "Length-prefixed field longer than remaining buffer. Field length: "
        // const-string: ", remaining: "
        // const-string: "Negative length"
        // const-string: "Remaining buffer too short to contain length of length-prefixed field. Remaining: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.getInt():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzvi.zzi(java.nio.ByteBuffer, int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private static zzk(java.nio.ByteBuffer):byte[] {
        // registers=5, insnsUnits=63, instructions=29, tries=0
        // const-string: "Underflow while reading length-prefixed value. Length: "
        // const-string: ", available: "
        // const-string: "Negative length"
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // invoke: java.nio.ByteBuffer.getInt():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private static zzl(int, byte[], int):void {
        // registers=4, insnsUnits=29, instructions=19, tries=0
    }
}
