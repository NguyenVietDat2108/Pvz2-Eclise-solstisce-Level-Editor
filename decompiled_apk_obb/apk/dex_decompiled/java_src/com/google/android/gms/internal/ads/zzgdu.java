package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgdu {
    private static final java.util.regex.Pattern zza;
    private static final java.util.regex.Pattern zzb;

    static <clinit>():void {
        // registers=8, insnsUnits=55, instructions=31, tries=0
        // const-string: "([0-9a-zA-Z\\-\\.\\_~])+"
        // const-string: "^projects/%s/locations/%s/keyRings/%s/cryptoKeys/%s$"
        // const-string: "^projects/%s/locations/%s/keyRings/%s/cryptoKeys/%s/cryptoKeyVersions/%s$"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzgdu->zza:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.ads.zzgdu->zzb:java.util.regex.Pattern
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
    }
    public static zza(int):void {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // const-string: "invalid key size %d; only 128-bit and 256-bit AES keys are supported"
        // type-ref: java.security.InvalidAlgorithmParameterException
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.security.InvalidAlgorithmParameterException.<init>(java.lang.String):void
    }
    public static zzb(int, int):void {
        // registers=4, insnsUnits=34, instructions=19, tries=0
        // const-string: "key has version %d; only keys with version in range [0..%d] are supported"
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
}
