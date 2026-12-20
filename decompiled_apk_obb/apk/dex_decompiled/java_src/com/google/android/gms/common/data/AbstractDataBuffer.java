package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class AbstractDataBuffer implements com.google.android.gms.common.data.DataBuffer {
    protected final com.google.android.gms.common.data.DataHolder mDataHolder;

    protected <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.data.AbstractDataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: java.lang.Object.<init>():void
    }
    public final close():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.release():void
    }
    public abstract get(int):java.lang.Object {
    }
    public getCount():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.data.AbstractDataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
    }
    public final getMetadata():android.os.Bundle {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.data.AbstractDataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
    }
    public isClosed():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.data.AbstractDataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.isClosed():boolean
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.data.DataBufferIterator
        // invoke: com.google.android.gms.common.data.DataBufferIterator.<init>(com.google.android.gms.common.data.DataBuffer):void
    }
    public release():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.data.AbstractDataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
    }
    public singleRefIterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.data.SingleRefDataBufferIterator
        // invoke: com.google.android.gms.common.data.SingleRefDataBufferIterator.<init>(com.google.android.gms.common.data.DataBuffer):void
    }
}
