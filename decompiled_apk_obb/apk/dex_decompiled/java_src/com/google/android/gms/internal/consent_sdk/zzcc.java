package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzcc {
    public static zza(android.content.Context, java.lang.String):com.google.android.gms.internal.consent_sdk.zzcb {
        // registers=6, insnsUnits=65, instructions=38, tries=0
        // const-string: "/"
        // const-string: "_preferences"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzcb
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzcb.<init>(java.lang.String, java.lang.String):void
    }
    public static zza(android.content.Context, java.util.Set):void {
        // registers=6, insnsUnits=71, instructions=35, tries=0
        // const-string: "clearKeys: unable to process key: "
        // const-string: "UserMessagingPlatform"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzce
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcb->zzb:java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.<init>(android.content.Context):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzcc.zza(android.content.Context, java.lang.String):com.google.android.gms.internal.consent_sdk.zzcb
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.zza(com.google.android.gms.internal.consent_sdk.zzce, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.internal.consent_sdk.zzce.zza():void
    }
}
