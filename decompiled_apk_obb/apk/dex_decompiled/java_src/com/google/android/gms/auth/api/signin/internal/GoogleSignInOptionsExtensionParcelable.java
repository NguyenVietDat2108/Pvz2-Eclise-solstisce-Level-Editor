package com.google.android.gms.auth.api.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class GoogleSignInOptionsExtensionParcelable extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private int zab;
    private android.os.Bundle zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.internal.zaa
        // field-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.auth.api.signin.internal.zaa.<init>():void
    }
    <init>(int, int, android.os.Bundle):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable->zaa:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable->zab:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable->zac:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.getExtensionType():int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptionsExtension.toBundle():android.os.Bundle
        // invoke: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable.<init>(int, int, android.os.Bundle):void
    }
    public getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable->zab:int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable->zaa:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable->zac:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable.getType():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
