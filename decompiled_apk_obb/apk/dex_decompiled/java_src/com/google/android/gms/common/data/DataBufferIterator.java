package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class DataBufferIterator implements java.util.Iterator {
    protected final com.google.android.gms.common.data.DataBuffer zaa;
    protected int zab;

    public <init>(com.google.android.gms.common.data.DataBuffer):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.data.DataBuffer
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zaa:com.google.android.gms.common.data.DataBuffer
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zab:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zab:int
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zaa:com.google.android.gms.common.data.DataBuffer
        // invoke: com.google.android.gms.common.data.DataBuffer.getCount():int
    }
    public next():java.lang.Object {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // const-string: "Cannot advance the iterator beyond "
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zaa:com.google.android.gms.common.data.DataBuffer
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zab:int
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zab:int
        // field-ref: com.google.android.gms.common.data.DataBufferIterator->zab:int
        // invoke: com.google.android.gms.common.data.DataBufferIterator.hasNext():boolean
        // invoke: com.google.android.gms.common.data.DataBuffer.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public final remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Cannot remove elements from a DataBufferIterator"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
