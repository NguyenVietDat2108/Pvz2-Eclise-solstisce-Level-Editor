package com.google.firebase;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes2.dex
public class FirebaseException extends java.lang.Exception {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Exception.<init>():void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "Detail message must not be empty"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public <init>(java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "Detail message must not be empty"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
    }
}
