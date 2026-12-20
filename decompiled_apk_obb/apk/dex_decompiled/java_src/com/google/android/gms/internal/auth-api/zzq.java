package com.google.android.gms.internal.auth-api;
// from classes2.dex
public final class zzq {
    public static zzc(android.content.Context, com.google.android.gms.auth.api.Auth$AuthCredentialsOptions, com.google.android.gms.auth.api.credentials.HintRequest):android.app.PendingIntent {
        // registers=5, insnsUnits=38, instructions=18, tries=0
        // const-string: "context must not be null"
        // const-string: "request must not be null"
        // const-string: "com.google.android.gms.auth.api.credentials.PICKER"
        // const-string: "claimedCallingPackage"
        // const-string: "com.google.android.gms.credentials.HintRequest"
        // type-ref: android.content.Intent
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelableSerializer.serializeToIntentExtra(com.google.android.gms.common.internal.safeparcel.SafeParcelable, android.content.Intent, java.lang.String):void
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
}
