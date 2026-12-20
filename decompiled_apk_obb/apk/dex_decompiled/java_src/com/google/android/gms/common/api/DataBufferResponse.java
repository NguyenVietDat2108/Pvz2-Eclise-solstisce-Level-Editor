package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class DataBufferResponse extends com.google.android.gms.common.api.Response implements com.google.android.gms.common.data.DataBuffer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Response.<init>():void
    }
    public <init>(com.google.android.gms.common.data.AbstractDataBuffer):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.Response.<init>(com.google.android.gms.common.api.Result):void
    }
    public final close():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.close():void
    }
    public final get(int):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.get(int):java.lang.Object
    }
    public final getCount():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.getCount():int
    }
    public final getMetadata():android.os.Bundle {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.getMetadata():android.os.Bundle
    }
    public final isClosed():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.isClosed():boolean
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.iterator():java.util.Iterator
    }
    public final release():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.release():void
    }
    public final singleRefIterator():java.util.Iterator {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.data.AbstractDataBuffer
        // invoke: com.google.android.gms.common.api.DataBufferResponse.getResult():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.singleRefIterator():java.util.Iterator
    }
}
