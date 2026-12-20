package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgcy {
    private final java.security.interfaces.ECPublicKey zza;

    public <init>(java.security.interfaces.ECPublicKey):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgcy->zza:java.security.interfaces.ECPublicKey
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.lang.String, byte[], byte[], int, int):com.google.android.gms.internal.ads.zzgcx {
        // registers=22, insnsUnits=862, instructions=458, tries=5
        // const-string: "EC"
        // const-string: "ECDH"
        // const-string: "p is not prime"
        // const-string: "Could not find a modular square root"
        // const-string: "size too large"
        // const-string: "p must be positive"
        // const-string: "shared secret is out of range"
        // const-string: "invalid public key spec"
        // type-ref: java.security.interfaces.ECPublicKey
        // type-ref: java.security.interfaces.ECPrivateKey
        // type-ref: java.security.spec.ECPublicKeySpec
        // type-ref: java.security.KeyFactory
        // type-ref: javax.crypto.KeyAgreement
        // type-ref: java.math.BigInteger
        // type-ref: java.security.InvalidAlgorithmParameterException
        // type-ref: java.security.InvalidAlgorithmParameterException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[][]
        // type-ref: javax.crypto.Mac
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzgcx
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.InvalidAlgorithmParameterException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgcy->zza:java.security.interfaces.ECPublicKey
        // field-ref: com.google.android.gms.internal.ads.zzgcy->zza:java.security.interfaces.ECPublicKey
        // field-ref: com.google.android.gms.internal.ads.zzgdb->zzg:com.google.android.gms.internal.ads.zzgdb
        // field-ref: com.google.android.gms.internal.ads.zzgdb->zze:com.google.android.gms.internal.ads.zzgdb
        // field-ref: java.math.BigInteger->ZERO:java.math.BigInteger
        // field-ref: java.math.BigInteger->ZERO:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ZERO:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // field-ref: com.google.android.gms.internal.ads.zzgdb->zzb:com.google.android.gms.internal.ads.zzgdb
        // invoke: java.security.interfaces.ECPublicKey.getParams():java.security.spec.ECParameterSpec
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzc(java.security.spec.ECParameterSpec):java.security.KeyPair
        // invoke: java.security.KeyPair.getPublic():java.security.PublicKey
        // invoke: java.security.KeyPair.getPrivate():java.security.PrivateKey
        // invoke: java.security.interfaces.ECPublicKey.getParams():java.security.spec.ECParameterSpec
        // invoke: java.security.interfaces.ECPrivateKey.getParams():java.security.spec.ECParameterSpec
        // invoke: java.security.spec.ECParameterSpec.getCurve():java.security.spec.EllipticCurve
        // invoke: java.security.spec.ECParameterSpec.getCurve():java.security.spec.EllipticCurve
        // invoke: java.security.spec.EllipticCurve.equals(java.lang.Object):boolean
        // invoke: java.security.spec.ECParameterSpec.getGenerator():java.security.spec.ECPoint
        // invoke: java.security.spec.ECParameterSpec.getGenerator():java.security.spec.ECPoint
        // invoke: java.security.spec.ECPoint.equals(java.lang.Object):boolean
        // invoke: java.security.spec.ECParameterSpec.getOrder():java.math.BigInteger
        // invoke: java.security.spec.ECParameterSpec.getOrder():java.math.BigInteger
        // invoke: java.math.BigInteger.equals(java.lang.Object):boolean
        // invoke: java.security.spec.ECParameterSpec.getCofactor():int
        // invoke: java.security.spec.ECParameterSpec.getCofactor():int
        // invoke: java.security.interfaces.ECPublicKey.getW():java.security.spec.ECPoint
        // invoke: java.security.interfaces.ECPrivateKey.getParams():java.security.spec.ECParameterSpec
        // invoke: java.security.spec.ECParameterSpec.getCurve():java.security.spec.EllipticCurve
        // invoke: com.google.android.gms.internal.ads.zzgcz.zza(java.security.spec.ECPoint, java.security.spec.EllipticCurve):void
        // invoke: java.security.interfaces.ECPrivateKey.getParams():java.security.spec.ECParameterSpec
        // invoke: java.security.spec.ECPublicKeySpec.<init>(java.security.spec.ECPoint, java.security.spec.ECParameterSpec):void
        // invoke: com.google.android.gms.internal.ads.zzgdb.zzb(java.lang.String):java.lang.Object
        // invoke: java.security.KeyFactory.generatePublic(java.security.spec.KeySpec):java.security.PublicKey
        // invoke: com.google.android.gms.internal.ads.zzgdb.zzb(java.lang.String):java.lang.Object
        // invoke: javax.crypto.KeyAgreement.init(java.security.Key):void
        // invoke: javax.crypto.KeyAgreement.doPhase(java.security.Key, boolean):java.security.Key
        // invoke: javax.crypto.KeyAgreement.generateSecret():byte[]
        // invoke: java.security.interfaces.ECPrivateKey.getParams():java.security.spec.ECParameterSpec
        // invoke: java.security.spec.ECParameterSpec.getCurve():java.security.spec.EllipticCurve
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.math.BigInteger.signum():int
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzb(java.security.spec.EllipticCurve):java.math.BigInteger
        // invoke: java.math.BigInteger.compareTo(java.math.BigInteger):int
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzb(java.security.spec.EllipticCurve):java.math.BigInteger
        // invoke: java.security.spec.EllipticCurve.getA():java.math.BigInteger
        // invoke: java.security.spec.EllipticCurve.getB():java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.signum():int
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.equals(java.lang.Object):boolean
        // invoke: java.math.BigInteger.testBit(int):boolean
        // invoke: java.math.BigInteger.testBit(int):boolean
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.shiftRight(int):java.math.BigInteger
        // invoke: java.math.BigInteger.modPow(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.testBit(int):boolean
        // invoke: java.math.BigInteger.testBit(int):boolean
        // invoke: java.math.BigInteger.subtract(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.shiftRight(int):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.subtract(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.equals(java.lang.Object):boolean
        // invoke: java.math.BigInteger.modPow(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.equals(java.lang.Object):boolean
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.shiftRight(int):java.math.BigInteger
        // invoke: java.math.BigInteger.bitLength():int
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.testBit(int):boolean
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.equals(java.lang.Object):boolean
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.isProbablePrime(int):boolean
        // invoke: java.security.InvalidAlgorithmParameterException.<init>(java.lang.String):void
        // invoke: java.security.InvalidAlgorithmParameterException.<init>(java.lang.String):void
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.compareTo(java.math.BigInteger):int
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.math.BigInteger.testBit(int):boolean
        // invoke: java.math.BigInteger.subtract(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.security.interfaces.ECPublicKey.getParams():java.security.spec.ECParameterSpec
        // invoke: java.security.spec.ECParameterSpec.getCurve():java.security.spec.EllipticCurve
        // invoke: java.security.interfaces.ECPublicKey.getW():java.security.spec.ECPoint
        // invoke: com.google.android.gms.internal.ads.zzgcz.zza(java.security.spec.ECPoint, java.security.spec.EllipticCurve):void
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzb(java.security.spec.EllipticCurve):java.math.BigInteger
        // invoke: java.math.BigInteger.subtract(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.bitLength():int
        // invoke: java.security.spec.ECPoint.getAffineX():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.security.spec.ECPoint.getAffineY():java.math.BigInteger
        // invoke: java.math.BigInteger.testBit(int):boolean
        // invoke: java.security.spec.ECPoint.getAffineX():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.security.spec.ECPoint.getAffineY():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.security.spec.ECPoint.getAffineX():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: java.security.spec.ECPoint.getAffineY():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgco.zza(byte[][]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgdb.zzb(java.lang.String):java.lang.Object
        // invoke: javax.crypto.Mac.getMacLength():int
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Mac.init(java.security.Key):void
        // invoke: javax.crypto.Mac.getMacLength():int
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Mac.init(java.security.Key):void
        // invoke: javax.crypto.Mac.doFinal(byte[]):byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Mac.init(java.security.Key):void
        // invoke: javax.crypto.Mac.update(byte[]):void
        // invoke: javax.crypto.Mac.update(byte[]):void
        // invoke: javax.crypto.Mac.update(byte):void
        // invoke: javax.crypto.Mac.doFinal():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcx.<init>(byte[], byte[]):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.InvalidAlgorithmParameterException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.toString():java.lang.String
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.toString():java.lang.String
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
}
