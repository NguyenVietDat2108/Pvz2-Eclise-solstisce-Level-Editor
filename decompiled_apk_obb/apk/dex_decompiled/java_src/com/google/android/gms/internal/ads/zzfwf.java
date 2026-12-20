package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfwf extends com.google.android.gms.internal.ads.zzfts {
    final com.google.android.gms.internal.ads.zzfwg zza;

    <init>(com.google.android.gms.internal.ads.zzfwg, java.lang.Class):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfwf->zza:com.google.android.gms.internal.ads.zzfwg
        // invoke: com.google.android.gms.internal.ads.zzfts.<init>(java.lang.Class):void
    }
    public final zzb(com.google.android.gms.internal.ads.zzghi):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfzp
        // invoke: com.google.android.gms.internal.ads.zzfzp.zza():com.google.android.gms.internal.ads.zzfzs
        // invoke: com.google.android.gms.internal.ads.zzfwp.zza(com.google.android.gms.internal.ads.zzfzs):void
    }
    public final zzc(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzghi {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgfm.zza():com.google.android.gms.internal.ads.zzgfm
        // invoke: com.google.android.gms.internal.ads.zzfzp.zzc(com.google.android.gms.internal.ads.zzgex, com.google.android.gms.internal.ads.zzgfm):com.google.android.gms.internal.ads.zzfzp
    }
    public final zzd(com.google.android.gms.internal.ads.zzghi):java.lang.Object {
        // registers=6, insnsUnits=125, instructions=60, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfzp
        // type-ref: java.security.interfaces.ECPublicKey
        // type-ref: java.security.interfaces.ECPrivateKey
        // type-ref: com.google.android.gms.internal.ads.zzfzy
        // type-ref: com.google.android.gms.internal.ads.zzfzv
        // invoke: com.google.android.gms.internal.ads.zzfzp.zza():com.google.android.gms.internal.ads.zzfzs
        // invoke: com.google.android.gms.internal.ads.zzfzs.zza():com.google.android.gms.internal.ads.zzgab
        // invoke: com.google.android.gms.internal.ads.zzgab.zzg():int
        // invoke: com.google.android.gms.internal.ads.zzfwp.zzc(int):int
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzd(int):java.security.spec.ECParameterSpec
        // invoke: com.google.android.gms.internal.ads.zzgcz.zzc(java.security.spec.ECParameterSpec):java.security.KeyPair
        // invoke: java.security.KeyPair.getPublic():java.security.PublicKey
        // invoke: java.security.KeyPair.getPrivate():java.security.PrivateKey
        // invoke: java.security.interfaces.ECPublicKey.getW():java.security.spec.ECPoint
        // invoke: com.google.android.gms.internal.ads.zzfzy.zzg():com.google.android.gms.internal.ads.zzfzx
        // invoke: com.google.android.gms.internal.ads.zzfzx.zza(int):com.google.android.gms.internal.ads.zzfzx
        // invoke: com.google.android.gms.internal.ads.zzfzp.zza():com.google.android.gms.internal.ads.zzfzs
        // invoke: com.google.android.gms.internal.ads.zzfzx.zzb(com.google.android.gms.internal.ads.zzfzs):com.google.android.gms.internal.ads.zzfzx
        // invoke: java.security.spec.ECPoint.getAffineX():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzt(byte[]):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzfzx.zzc(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzfzx
        // invoke: java.security.spec.ECPoint.getAffineY():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzt(byte[]):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzfzx.zzd(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzfzx
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzfzv.zzf():com.google.android.gms.internal.ads.zzfzu
        // invoke: com.google.android.gms.internal.ads.zzfzu.zza(int):com.google.android.gms.internal.ads.zzfzu
        // invoke: com.google.android.gms.internal.ads.zzfzu.zzb(com.google.android.gms.internal.ads.zzfzy):com.google.android.gms.internal.ads.zzfzu
        // invoke: java.security.interfaces.ECPrivateKey.getS():java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: com.google.android.gms.internal.ads.zzgex.zzt(byte[]):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzfzu.zzc(com.google.android.gms.internal.ads.zzgex):com.google.android.gms.internal.ads.zzfzu
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
    }
    public final zze():java.util.Map {
        // registers=11, insnsUnits=188, instructions=100, tries=0
        // const-string: "AES128_GCM"
        // const-string: "ECIES_P256_HKDF_HMAC_SHA256_AES128_GCM"
        // const-string: "ECIES_P256_HKDF_HMAC_SHA256_AES128_GCM_RAW"
        // const-string: "ECIES_P256_COMPRESSED_HKDF_HMAC_SHA256_AES128_GCM"
        // const-string: "ECIES_P256_COMPRESSED_HKDF_HMAC_SHA256_AES128_GCM_RAW"
        // const-string: "ECIES_P256_HKDF_HMAC_SHA256_AES128_GCM_COMPRESSED_WITHOUT_PREFIX"
        // const-string: "AES128_CTR_HMAC_SHA256"
        // const-string: "ECIES_P256_HKDF_HMAC_SHA256_AES128_CTR_HMAC_SHA256"
        // const-string: "ECIES_P256_HKDF_HMAC_SHA256_AES128_CTR_HMAC_SHA256_RAW"
        // const-string: "ECIES_P256_COMPRESSED_HKDF_HMAC_SHA256_AES128_CTR_HMAC_SHA256"
        // const-string: "ECIES_P256_COMPRESSED_HKDF_HMAC_SHA256_AES128_CTR_HMAC_SHA256_RAW"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzftq.zza(java.lang.String):com.google.android.gms.internal.ads.zzftp
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzk():byte[]
        // invoke: com.google.android.gms.internal.ads.zzfwg.zzl(int, int, int, com.google.android.gms.internal.ads.zzftp, byte[], int):com.google.android.gms.internal.ads.zzftr
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
}
