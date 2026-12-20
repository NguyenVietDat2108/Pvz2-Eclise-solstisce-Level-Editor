package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zacu extends com.google.android.gms.internal.base.zap {
    final com.google.android.gms.common.api.internal.zacv zaa;

    public <init>(com.google.android.gms.common.api.internal.zacv, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zacu->zaa:com.google.android.gms.common.api.internal.zacv
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
    }
    public final handleMessage(android.os.Message):void {
        // registers=6, insnsUnits=130, instructions=66, tries=1
        // const-string: "TransformationResultHandler received unknown message type: "
        // const-string: "TransformedResultImpl"
        // const-string: "Runtime exception on the transformation worker thread: "
        // const-string: "TransformedResultImpl"
        // const-string: "Transform returned null"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.api.PendingResult
        // type-ref: com.google.android.gms.common.api.internal.zacv
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.internal.zack
        // type-ref: com.google.android.gms.common.api.internal.zack
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zacu->zaa:com.google.android.gms.common.api.internal.zacv
        // field-ref: com.google.android.gms.common.api.internal.zacu->zaa:com.google.android.gms.common.api.internal.zacv
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.RuntimeException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.internal.zacv.zag(com.google.android.gms.common.api.internal.zacv):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zacv.zah(com.google.android.gms.common.api.internal.zacv):com.google.android.gms.common.api.internal.zacv
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.common.api.internal.zacv.zai(com.google.android.gms.common.api.internal.zacv, com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zack.zaa():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.zacv.zai(com.google.android.gms.common.api.internal.zacv, com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.internal.zacv.zaa(com.google.android.gms.common.api.PendingResult):void
    }
}
