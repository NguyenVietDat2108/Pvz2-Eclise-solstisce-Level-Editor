package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class EntityBuffer extends com.google.android.gms.common.data.AbstractDataBuffer {
    private boolean zaa;
    private java.util.ArrayList zab;

    protected <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zaa:boolean
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    private final zab():void {
        // registers=8, insnsUnits=145, instructions=74, tries=1
        // const-string: "Missing value for markerColumn: "
        // const-string: ", at row: "
        // const-string: ", for window: "
        // type-ref: com.google.android.gms.common.data.DataHolder
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zaa:boolean
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zaa:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.EntityBuffer.getPrimaryDataMarkerColumn():java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public final get(int):java.lang.Object {
        // registers=8, insnsUnits=123, instructions=66, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.EntityBuffer.zab():void
        // invoke: com.google.android.gms.common.data.EntityBuffer.zaa(int):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.data.EntityBuffer.zaa(int):int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.EntityBuffer.getChildDataMarkerColumn():java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.EntityBuffer.getEntry(int, int):java.lang.Object
    }
    protected getChildDataMarkerColumn():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getCount():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // invoke: com.google.android.gms.common.data.EntityBuffer.zab():void
        // invoke: java.util.ArrayList.size():int
    }
    protected abstract getEntry(int, int):java.lang.Object {
    }
    protected abstract getPrimaryDataMarkerColumn():java.lang.String {
    }
    final zaa(int):int {
        // registers=5, insnsUnits=53, instructions=25, tries=0
        // const-string: "Position "
        // const-string: " is out of bounds for this buffer"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // field-ref: com.google.android.gms.common.data.EntityBuffer->zab:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
