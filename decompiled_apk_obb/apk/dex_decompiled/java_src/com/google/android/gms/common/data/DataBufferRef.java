package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class DataBufferRef {
    protected final com.google.android.gms.common.data.DataHolder mDataHolder;
    protected int mDataRow;
    private int zaa;

    public <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBufferRef.zaa(int):void
    }
    protected copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.zad(java.lang.String, int, int, android.database.CharArrayBuffer):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=52, instructions=28, tries=0
        // type-ref: com.google.android.gms.common.data.DataBufferRef
        // type-ref: com.google.android.gms.common.data.DataBufferRef
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    protected getBoolean(java.lang.String):boolean {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.getBoolean(java.lang.String, int, int):boolean
    }
    protected getByteArray(java.lang.String):byte[] {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.getByteArray(java.lang.String, int, int):byte[]
    }
    protected getDataRow():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
    }
    protected getDouble(java.lang.String):double {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.zac(java.lang.String, int, int):double
    }
    protected getFloat(java.lang.String):float {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.zab(java.lang.String, int, int):float
    }
    protected getInteger(java.lang.String):int {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.getInteger(java.lang.String, int, int):int
    }
    protected getLong(java.lang.String):long {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
    }
    protected getString(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
    }
    public hasColumn(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.hasColumn(java.lang.String):boolean
    }
    protected hasNull(java.lang.String):boolean {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.hasNull(java.lang.String, int, int):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public isDataValid():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.isClosed():boolean
    }
    protected parseUri(java.lang.String):android.net.Uri {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    protected final zaa(int):void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataRow:int
        // field-ref: com.google.android.gms.common.data.DataBufferRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataBufferRef->zaa:int
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
    }
}
