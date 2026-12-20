package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgcz {
    static zza(java.security.spec.ECPoint, java.security.spec.EllipticCurve):void {
        // registers=6, insnsUnits=116, instructions=59, tries=0
        // const-string: "Point is not on curve"
        // const-string: "y is out of range"
        // const-string: "x is out of range"
        // const-string: "point is at infinity"
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzb(java.security.spec.EllipticCurve):java.math.BigInteger
        // invoke: java.security.spec.ECPoint.getAffineX():java.math.BigInteger
        // invoke: java.security.spec.ECPoint.getAffineY():java.math.BigInteger
        // invoke: java.math.BigInteger.signum():int
        // invoke: java.math.BigInteger.compareTo(java.math.BigInteger):int
        // invoke: java.math.BigInteger.signum():int
        // invoke: java.math.BigInteger.compareTo(java.math.BigInteger):int
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.security.spec.EllipticCurve.getA():java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: java.security.spec.EllipticCurve.getB():java.math.BigInteger
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.mod(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.equals(java.lang.Object):boolean
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    public static zzb(java.security.spec.EllipticCurve):java.math.BigInteger {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // const-string: "Only curves over prime order fields are supported"
        // type-ref: java.security.spec.ECFieldFp
        // type-ref: java.security.spec.ECFieldFp
        // type-ref: java.security.GeneralSecurityException
        // invoke: java.security.spec.EllipticCurve.getField():java.security.spec.ECField
        // invoke: java.security.spec.ECFieldFp.getP():java.math.BigInteger
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    public static zzc(java.security.spec.ECParameterSpec):java.security.KeyPair {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "EC"
        // type-ref: java.security.KeyPairGenerator
        // field-ref: com.google.android.gms.internal.ads.zzgdb->zzf:com.google.android.gms.internal.ads.zzgdb
        // invoke: com.google.android.gms.internal.ads.zzgdb.zzb(java.lang.String):java.lang.Object
        // invoke: java.security.KeyPairGenerator.initialize(java.security.spec.AlgorithmParameterSpec):void
        // invoke: java.security.KeyPairGenerator.generateKeyPair():java.security.KeyPair
    }
    public static zzd(int):java.security.spec.ECParameterSpec {
        // registers=5, insnsUnits=52, instructions=28, tries=0
        // const-string: "6864797660130609714981900799081393217269435300143305409394463459185543183397656052122559640661454554977296311391480858037121987999716643812574028291115057151"
        // const-string: "6864797660130609714981900799081393217269435300143305409394463459185543183397655394245057746333217197532963996371363321113864768612440380340372808892707005449"
        // const-string: "051953eb9618e1c9a1f929a21a0b68540eea2da725b99b315f3b8b489918ef109e156193951ec7e937b1652c0bd3bb1bf073573df883d2c34f1ef451fd46b503f00"
        // const-string: "c6858e06b70404e9cd9e3ecb662395b4429c648139053fb521f828af606b4d3dbaa14b5e77efe75928fe1dc127a2ffa8de3348b3c1856a429bf97e7e31c2e5bd66"
        // const-string: "11839296a789a3bc0045c8a5fb42c7d1bd998f54449579b446817afbd17273e662c97ee72995ef42640c550b9013fad0761353c7086a272c24088be94769fd16650"
        // const-string: "39402006196394479212279040100143613805079739270465446667948293404245721771496870329047266088258938001861606973112319"
        // const-string: "39402006196394479212279040100143613805079739270465446667946905279627659399113263569398956308152294913554433653942643"
        // const-string: "b3312fa7e23ee7e4988e056be3f82d19181d9c6efe8141120314088f5013875ac656398d8a2ed19d2a85c8edd3ec2aef"
        // const-string: "aa87ca22be8b05378eb1c71ef320ad746e1d3b628ba79b9859f741e082542a385502f25dbf55296c3a545e3872760ab7"
        // const-string: "3617de4a96262c6f5d9e98bf9292dc29f8f41dbd289a147ce9da3113b5f0b8c00a60b1ce1d7e819d7a431d7c90ea0e5f"
        // const-string: "115792089210356248762697446949407573530086143415290314195533631308867097853951"
        // const-string: "115792089210356248762697446949407573529996955224135760342422259061068512044369"
        // const-string: "5ac635d8aa3a93e7b3ebbd55769886bc651d06b0cc53b0f63bce3c3e27d2604b"
        // const-string: "6b17d1f2e12c4247f8bce6e563a440f277037d812deb33a0f4a13945d898c296"
        // const-string: "4fe342e2fe1a7f9b8ee7eb4a7c0f9e162bce33576b315ececbb6406837bf51f5"
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzf(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.security.spec.ECParameterSpec
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzf(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.security.spec.ECParameterSpec
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzf(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.security.spec.ECParameterSpec
    }
    public static zze(int, byte[], byte[]):java.security.interfaces.ECPublicKey {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // const-string: "EC"
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // type-ref: java.security.spec.ECPoint
        // type-ref: java.security.spec.ECPublicKeySpec
        // type-ref: java.security.KeyFactory
        // type-ref: java.security.interfaces.ECPublicKey
        // field-ref: com.google.android.gms.internal.ads.zzgdb->zzg:com.google.android.gms.internal.ads.zzgdb
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzd(int):java.security.spec.ECParameterSpec
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.security.spec.ECPoint.<init>(java.math.BigInteger, java.math.BigInteger):void
        // invoke: java.security.spec.ECParameterSpec.getCurve():java.security.spec.EllipticCurve
        // invoke: com.google.android.gms.internal.ads.zzgcz.zza(java.security.spec.ECPoint, java.security.spec.EllipticCurve):void
        // invoke: java.security.spec.ECPublicKeySpec.<init>(java.security.spec.ECPoint, java.security.spec.ECParameterSpec):void
        // invoke: com.google.android.gms.internal.ads.zzgdb.zzb(java.lang.String):java.lang.Object
        // invoke: java.security.KeyFactory.generatePublic(java.security.spec.KeySpec):java.security.PublicKey
    }
    private static zzf(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.security.spec.ECParameterSpec {
        // registers=8, insnsUnits=60, instructions=26, tries=0
        // const-string: "3"
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // type-ref: java.math.BigInteger
        // type-ref: java.security.spec.ECFieldFp
        // type-ref: java.security.spec.EllipticCurve
        // type-ref: java.security.spec.ECPoint
        // type-ref: java.security.spec.ECParameterSpec
        // invoke: java.math.BigInteger.<init>(java.lang.String):void
        // invoke: java.math.BigInteger.<init>(java.lang.String):void
        // invoke: java.math.BigInteger.<init>(java.lang.String):void
        // invoke: java.math.BigInteger.subtract(java.math.BigInteger):java.math.BigInteger
        // invoke: java.math.BigInteger.<init>(java.lang.String, int):void
        // invoke: java.math.BigInteger.<init>(java.lang.String, int):void
        // invoke: java.math.BigInteger.<init>(java.lang.String, int):void
        // invoke: java.security.spec.ECFieldFp.<init>(java.math.BigInteger):void
        // invoke: java.security.spec.EllipticCurve.<init>(java.security.spec.ECField, java.math.BigInteger, java.math.BigInteger):void
        // invoke: java.security.spec.ECPoint.<init>(java.math.BigInteger, java.math.BigInteger):void
        // invoke: java.security.spec.ECParameterSpec.<init>(java.security.spec.EllipticCurve, java.security.spec.ECPoint, java.math.BigInteger, int):void
    }
}
