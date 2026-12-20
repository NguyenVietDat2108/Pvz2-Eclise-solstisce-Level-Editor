package com.google.android.gms.auth;
// from classes.dex
final class zze implements com.google.android.gms.auth.zzj {
    private final android.os.Bundle val$options;
    private final android.accounts.Account zzo;
    private final java.lang.String zzp;

    <init>(android.accounts.Account, java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.auth.zze->zzo:android.accounts.Account
        // field-ref: com.google.android.gms.auth.zze->zzp:java.lang.String
        // field-ref: com.google.android.gms.auth.zze->val$options:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public final zzb(android.os.IBinder):java.lang.Object {
        // registers=9, insnsUnits=144, instructions=72, tries=0
        // const-string: "tokenDetails"
        // const-string: "Error"
        // const-string: "userRecoveryIntent"
        // const-string: "isUserRecoverableError status: "
        // const-string: "GoogleAuthUtil"
        // type-ref: android.os.Bundle
        // type-ref: android.content.Intent
        // type-ref: java.io.IOException
        // type-ref: com.google.android.gms.auth.GoogleAuthException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.auth.UserRecoverableAuthException
        // field-ref: com.google.android.gms.auth.zze->zzo:android.accounts.Account
        // field-ref: com.google.android.gms.auth.zze->zzp:java.lang.String
        // field-ref: com.google.android.gms.auth.zze->val$options:android.os.Bundle
        // field-ref: com.google.android.gms.internal.auth.zzay->zzco:com.google.android.gms.internal.auth.zzay
        // field-ref: com.google.android.gms.internal.auth.zzay->zzcp:com.google.android.gms.internal.auth.zzay
        // field-ref: com.google.android.gms.internal.auth.zzay->zzcq:com.google.android.gms.internal.auth.zzay
        // invoke: com.google.android.gms.internal.auth.zzf.zza(android.os.IBinder):com.google.android.gms.internal.auth.zze
        // invoke: com.google.android.gms.internal.auth.zze.zza(android.accounts.Account, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: com.google.android.gms.auth.zzd.zzb(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.TokenData.zza(android.os.Bundle, java.lang.String):com.google.android.gms.auth.TokenData
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.internal.auth.zzay.zzc(java.lang.String):com.google.android.gms.internal.auth.zzay
        // invoke: com.google.android.gms.internal.auth.zzay.zza(com.google.android.gms.internal.auth.zzay):boolean
        // invoke: com.google.android.gms.internal.auth.zzay.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.auth.zzay.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.auth.zzay.equals(java.lang.Object):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.GoogleAuthException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.zzd.zza():com.google.android.gms.common.logging.Logger
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.w(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.auth.UserRecoverableAuthException.<init>(java.lang.String, android.content.Intent):void
    }
}
