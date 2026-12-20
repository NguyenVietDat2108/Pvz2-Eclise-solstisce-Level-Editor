package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaz extends com.google.android.gms.dynamic.RemoteCreator {
    private static final com.google.android.gms.common.internal.zaz zaa;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zaz
        // field-ref: com.google.android.gms.common.internal.zaz->zaa:com.google.android.gms.common.internal.zaz
        // invoke: com.google.android.gms.common.internal.zaz.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.common.ui.SignInButtonCreatorImpl"
        // invoke: com.google.android.gms.dynamic.RemoteCreator.<init>(java.lang.String):void
    }
    public static zaa(android.content.Context, int, int):android.view.View {
        // registers=7, insnsUnits=64, instructions=31, tries=1
        // const-string: "Could not get button with size "
        // const-string: " and color "
        // type-ref: com.google.android.gms.common.internal.zax
        // type-ref: com.google.android.gms.common.internal.zam
        // type-ref: android.view.View
        // type-ref: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.zaz->zaa:com.google.android.gms.common.internal.zaz
        // invoke: com.google.android.gms.common.internal.zax.<init>(int, int, int, com.google.android.gms.common.api.Scope[]):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.common.internal.zaz.getRemoteCreatorInstance(android.content.Context):java.lang.Object
        // invoke: com.google.android.gms.common.internal.zam.zae(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.common.internal.zax):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final getRemoteCreator(android.os.IBinder):java.lang.Object {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.common.internal.ISignInButtonCreator"
        // type-ref: com.google.android.gms.common.internal.zam
        // type-ref: com.google.android.gms.common.internal.zam
        // type-ref: com.google.android.gms.common.internal.zam
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.zam.<init>(android.os.IBinder):void
    }
}
