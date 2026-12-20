package com.google.android.gms.plus.internal;
// from classes2.dex
public final class zzm extends com.google.android.gms.dynamic.RemoteCreator {
    private static final com.google.android.gms.plus.internal.zzm zzz;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.plus.internal.zzm
        // field-ref: com.google.android.gms.plus.internal.zzm->zzz:com.google.android.gms.plus.internal.zzm
        // invoke: com.google.android.gms.plus.internal.zzm.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.plus.plusone.PlusOneButtonCreatorImpl"
        // invoke: com.google.android.gms.dynamic.RemoteCreator.<init>(java.lang.String):void
    }
    public static zza(android.content.Context, int, int, java.lang.String, int):android.view.View {
        // registers=12, insnsUnits=42, instructions=24, tries=1
        // type-ref: com.google.android.gms.plus.internal.zzd
        // type-ref: android.view.View
        // type-ref: java.lang.NullPointerException
        // type-ref: com.google.android.gms.plus.PlusOneDummyView
        // field-ref: com.google.android.gms.plus.internal.zzm->zzz:com.google.android.gms.plus.internal.zzm
        // invoke: com.google.android.gms.plus.internal.zzm.getRemoteCreatorInstance(android.content.Context):java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.plus.internal.zzd.zza(com.google.android.gms.dynamic.IObjectWrapper, int, int, java.lang.String, int):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: java.lang.NullPointerException.<init>():void
        // invoke: com.google.android.gms.plus.PlusOneDummyView.<init>(android.content.Context, int):void
    }
    protected final getRemoteCreator(android.os.IBinder):java.lang.Object {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.plus.internal.IPlusOneButtonCreator"
        // type-ref: com.google.android.gms.plus.internal.zzd
        // type-ref: com.google.android.gms.plus.internal.zzd
        // type-ref: com.google.android.gms.plus.internal.zze
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.plus.internal.zze.<init>(android.os.IBinder):void
    }
}
