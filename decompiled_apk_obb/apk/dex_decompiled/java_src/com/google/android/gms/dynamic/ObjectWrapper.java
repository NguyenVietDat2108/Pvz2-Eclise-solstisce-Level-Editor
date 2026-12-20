package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class ObjectWrapper extends com.google.android.gms.dynamic.IObjectWrapper$Stub {
    private final java.lang.Object zza;

    private <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.ObjectWrapper->zza:java.lang.Object
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.<init>():void
    }
    public static unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object {
        // registers=8, insnsUnits=115, instructions=62, tries=1
        // const-string: "Could not access the field in remoteBinder."
        // const-string: "Binder object is null."
        // const-string: "IObjectWrapper declared field not private!"
        // const-string: "Unexpected number of IObjectWrapper declared fields: "
        // type-ref: com.google.android.gms.dynamic.ObjectWrapper
        // type-ref: com.google.android.gms.dynamic.ObjectWrapper
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.dynamic.ObjectWrapper->zza:java.lang.Object
        // invoke: com.google.android.gms.dynamic.IObjectWrapper.asBinder():android.os.IBinder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredFields():java.lang.reflect.Field[]
        // invoke: java.lang.reflect.Field.isSynthetic():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Field.isAccessible():boolean
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.dynamic.ObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.<init>(java.lang.Object):void
    }
}
