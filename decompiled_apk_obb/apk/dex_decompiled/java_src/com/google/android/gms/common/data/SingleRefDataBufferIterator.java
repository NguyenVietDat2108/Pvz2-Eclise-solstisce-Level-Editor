package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class SingleRefDataBufferIterator extends com.google.android.gms.common.data.DataBufferIterator {
    private java.lang.Object zac;

    public <init>(com.google.android.gms.common.data.DataBuffer):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferIterator.<init>(com.google.android.gms.common.data.DataBuffer):void
    }
    public final next():java.lang.Object {
        // registers=5, insnsUnits=121, instructions=58, tries=0
        // const-string: "DataBuffer reference of type "
        // const-string: " is not movable"
        // const-string: "Cannot advance the iterator beyond "
        // type-ref: com.google.android.gms.common.data.DataBufferRef
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.data.DataBufferRef
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zab:int
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zab:int
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zaa:com.google.android.gms.common.data.DataBuffer
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zac:java.lang.Object
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zac:java.lang.Object
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zab:int
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zac:java.lang.Object
        // field-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator->zab:int
        // invoke: com.google.android.gms.common.data.DataBufferIterator.hasNext():boolean
        // invoke: com.google.android.gms.common.data.DataBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBufferRef.zaa(int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
