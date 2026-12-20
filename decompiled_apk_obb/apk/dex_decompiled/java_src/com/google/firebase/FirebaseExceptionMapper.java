package com.google.firebase;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes2.dex
public class FirebaseExceptionMapper implements com.google.android.gms.common.api.internal.StatusExceptionMapper {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getException(com.google.android.gms.common.api.Status):java.lang.Exception {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.google.firebase.FirebaseException
        // type-ref: com.google.firebase.FirebaseApiNotAvailableException
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.api.Status.zza():java.lang.String
        // invoke: com.google.firebase.FirebaseException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Status.zza():java.lang.String
        // invoke: com.google.firebase.FirebaseApiNotAvailableException.<init>(java.lang.String):void
    }
}
