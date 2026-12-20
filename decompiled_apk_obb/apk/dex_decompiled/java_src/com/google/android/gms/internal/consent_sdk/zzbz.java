package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzbz {
    private static java.lang.String zza;

    public static zza(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=44, instructions=26, tries=1
        // const-string: "android_id"
        // const-string: "emulator"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbz
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbz->zza:java.lang.String
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzbz.zza():boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbz.zza(java.lang.String):java.lang.String
    }
    private static zza(java.lang.String):java.lang.String {
        // registers=9, insnsUnits=46, instructions=26, tries=1
        // const-string: ""
        // const-string: "MD5"
        // const-string: "%032X"
        // type-ref: java.lang.Object[]
        // type-ref: java.math.BigInteger
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static zza():boolean {
        // registers=4, insnsUnits=89, instructions=47, tries=0
        // const-string: "generic"
        // const-string: "unknown"
        // const-string: "google_sdk"
        // const-string: "Emulator"
        // const-string: "Android SDK built for x86"
        // const-string: "Genymotion"
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->BRAND:java.lang.String
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
