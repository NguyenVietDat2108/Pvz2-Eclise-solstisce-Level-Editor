package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class DataHolder extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements java.io.Closeable {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final com.google.android.gms.common.data.DataHolder$Builder zak;
    final int zaa;
    android.os.Bundle zab;
    int[] zac;
    int zad;
    boolean zae;
    private final java.lang.String[] zaf;
    private final android.database.CursorWindow[] zag;
    private final int zah;
    private final android.os.Bundle zai;
    private boolean zaj;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.data.zad
        // type-ref: com.google.android.gms.common.data.zab
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.common.data.DataHolder->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.data.DataHolder->zak:com.google.android.gms.common.data.DataHolder$Builder
        // invoke: com.google.android.gms.common.data.zad.<init>():void
        // invoke: com.google.android.gms.common.data.zab.<init>(java.lang.String[], java.lang.String):void
    }
    <init>(int, java.lang.String[], android.database.CursorWindow[], int, android.os.Bundle):void {
        // registers=7, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zae:boolean
        // field-ref: com.google.android.gms.common.data.DataHolder->zaj:boolean
        // field-ref: com.google.android.gms.common.data.DataHolder->zaa:int
        // field-ref: com.google.android.gms.common.data.DataHolder->zaf:java.lang.String[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zah:int
        // field-ref: com.google.android.gms.common.data.DataHolder->zai:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(android.database.Cursor, int, android.os.Bundle):void {
        // registers=11, insnsUnits=125, instructions=62, tries=1
        // type-ref: com.google.android.gms.common.sqlite.CursorWrapper
        // type-ref: java.util.ArrayList
        // type-ref: android.database.CursorWindow
        // type-ref: android.database.CursorWindow[]
        // type-ref: android.database.CursorWindow[]
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.<init>(android.database.Cursor):void
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.getColumnNames():java.lang.String[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.getCount():int
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.getWindow():android.database.CursorWindow
        // invoke: android.database.CursorWindow.getStartPosition():int
        // invoke: android.database.CursorWindow.acquireReference():void
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.setWindow(android.database.CursorWindow):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.CursorWindow.getNumRows():int
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.moveToPosition(int):boolean
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.getWindow():android.database.CursorWindow
        // invoke: android.database.CursorWindow.acquireReference():void
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.setWindow(android.database.CursorWindow):void
        // invoke: android.database.CursorWindow.<init>(boolean):void
        // invoke: android.database.CursorWindow.setStartPosition(int):void
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.fillWindow(int, android.database.CursorWindow):void
        // invoke: android.database.CursorWindow.getNumRows():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.CursorWindow.getStartPosition():int
        // invoke: android.database.CursorWindow.getNumRows():int
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.close():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.common.data.DataHolder.<init>(java.lang.String[], android.database.CursorWindow[], int, android.os.Bundle):void
        // invoke: com.google.android.gms.common.sqlite.CursorWrapper.close():void
    }
    private <init>(com.google.android.gms.common.data.DataHolder$Builder, int, android.os.Bundle):void {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: com.google.android.gms.common.data.DataHolder.zae(com.google.android.gms.common.data.DataHolder$Builder, int):android.database.CursorWindow[]
        // invoke: com.google.android.gms.common.data.DataHolder.<init>(java.lang.String[], android.database.CursorWindow[], int, android.os.Bundle):void
    }
    <init>(com.google.android.gms.common.data.DataHolder$Builder, int, android.os.Bundle, int, com.google.android.gms.common.data.zab):void {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: com.google.android.gms.common.data.DataHolder.zae(com.google.android.gms.common.data.DataHolder$Builder, int):android.database.CursorWindow[]
        // invoke: com.google.android.gms.common.data.DataHolder.<init>(java.lang.String[], android.database.CursorWindow[], int, android.os.Bundle):void
    }
    <init>(com.google.android.gms.common.data.DataHolder$Builder, int, android.os.Bundle, com.google.android.gms.common.data.zab):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.data.DataHolder.<init>(com.google.android.gms.common.data.DataHolder$Builder, int, android.os.Bundle):void
    }
    public <init>(java.lang.String[], android.database.CursorWindow[], int, android.os.Bundle):void {
        // registers=6, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.lang.String[]
        // type-ref: android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zae:boolean
        // field-ref: com.google.android.gms.common.data.DataHolder->zaj:boolean
        // field-ref: com.google.android.gms.common.data.DataHolder->zaa:int
        // field-ref: com.google.android.gms.common.data.DataHolder->zaf:java.lang.String[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zah:int
        // field-ref: com.google.android.gms.common.data.DataHolder->zai:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.zaa():void
    }
    public static builder(java.lang.String[]):com.google.android.gms.common.data.DataHolder$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder$Builder
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.<init>(java.lang.String[], java.lang.String, com.google.android.gms.common.data.zab):void
    }
    public static empty(int):com.google.android.gms.common.data.DataHolder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataHolder->zak:com.google.android.gms.common.data.DataHolder$Builder
        // invoke: com.google.android.gms.common.data.DataHolder.<init>(com.google.android.gms.common.data.DataHolder$Builder, int, android.os.Bundle):void
    }
    private static zae(com.google.android.gms.common.data.DataHolder$Builder, int):android.database.CursorWindow[] {
        // registers=15, insnsUnits=426, instructions=213, tries=2
        // const-string: "DataHolder"
        // const-string: "Allocating additional cursor window for large data set (row "
        // const-string: ")"
        // const-string: "Unable to allocate row to hold data."
        // const-string: "Unsupported object for column "
        // const-string: ": "
        // const-string: "Couldn't populate window data for row "
        // const-string: " - allocating new window."
        // const-string: "Could not add the value to a new CursorWindow. The size of value may be larger than what a CursorWindow can handle."
        // type-ref: android.database.CursorWindow[]
        // type-ref: android.database.CursorWindow
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: android.database.CursorWindow
        // type-ref: android.database.CursorWindow[]
        // type-ref: android.database.CursorWindow[]
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: android.database.CursorWindow
        // type-ref: com.google.android.gms.common.data.zac
        // type-ref: android.database.CursorWindow
        // type-ref: android.database.CursorWindow[]
        // type-ref: android.database.CursorWindow[]
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zac(com.google.android.gms.common.data.DataHolder$Builder):java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: android.database.CursorWindow.<init>(boolean):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: android.database.CursorWindow.setNumColumns(int):boolean
        // invoke: android.database.CursorWindow.allocRow():boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.database.CursorWindow.<init>(boolean):void
        // invoke: android.database.CursorWindow.setStartPosition(int):void
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: android.database.CursorWindow.setNumColumns(int):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.CursorWindow.allocRow():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.database.CursorWindow.putNull(int, int):boolean
        // invoke: android.database.CursorWindow.putString(java.lang.String, int, int):boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: android.database.CursorWindow.putLong(long, int, int):boolean
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.database.CursorWindow.putLong(long, int, int):boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.database.CursorWindow.putLong(long, int, int):boolean
        // invoke: android.database.CursorWindow.putBlob(byte[], int, int):boolean
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.database.CursorWindow.putDouble(double, int, int):boolean
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.database.CursorWindow.putDouble(double, int, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.database.CursorWindow.freeLastRow():void
        // invoke: android.database.CursorWindow.<init>(boolean):void
        // invoke: android.database.CursorWindow.setStartPosition(int):void
        // invoke: com.google.android.gms.common.data.DataHolder$Builder.zab(com.google.android.gms.common.data.DataHolder$Builder):java.lang.String[]
        // invoke: android.database.CursorWindow.setNumColumns(int):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.zac.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.database.CursorWindow.close():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    private final zaf(java.lang.String, int):void {
        // registers=5, insnsUnits=68, instructions=35, tries=0
        // const-string: "Buffer is closed."
        // const-string: "No such column: "
        // type-ref: android.database.CursorIndexOutOfBoundsException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // field-ref: com.google.android.gms.common.data.DataHolder->zad:int
        // field-ref: com.google.android.gms.common.data.DataHolder->zad:int
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.isClosed():boolean
        // invoke: android.database.CursorIndexOutOfBoundsException.<init>(int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=4, insnsUnits=29, instructions=20, tries=1
        // field-ref: com.google.android.gms.common.data.DataHolder->zae:boolean
        // field-ref: com.google.android.gms.common.data.DataHolder->zae:boolean
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // invoke: android.database.CursorWindow.close():void
    }
    protected final finalize():void {
        // registers=5, insnsUnits=68, instructions=32, tries=1
        // const-string: "DataBuffer"
        // const-string: "Internal data leak within a DataBuffer object detected!  Be sure to explicitly call release() on all DataBuffer extending objects when you are done with them. (internal object: "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.data.DataHolder->zaj:boolean
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // invoke: com.google.android.gms.common.data.DataHolder.isClosed():boolean
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Object.finalize():void
        // invoke: java.lang.Object.finalize():void
    }
    public getBoolean(java.lang.String, int, int):boolean {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.getLong(int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
    }
    public getByteArray(java.lang.String, int, int):byte[] {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.getBlob(int, int):byte[]
    }
    public getCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zad:int
    }
    public getInteger(java.lang.String, int, int):int {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.getInt(int, int):int
    }
    public getLong(java.lang.String, int, int):long {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.getLong(int, int):long
    }
    public getMetadata():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zai:android.os.Bundle
    }
    public getStatusCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zah:int
    }
    public getString(java.lang.String, int, int):java.lang.String {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.getString(int, int):java.lang.String
    }
    public getWindowIndex(int):int {
        // registers=5, insnsUnits=33, instructions=20, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zad:int
        // field-ref: com.google.android.gms.common.data.DataHolder->zac:int[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
    }
    public hasColumn(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
    public hasNull(java.lang.String, int, int):boolean {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.isNull(int, int):boolean
    }
    public isClosed():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.common.data.DataHolder->zae:boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=51, instructions=25, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zaf:java.lang.String[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zaa:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedArray(android.os.Parcel, int, android.os.Parcelable[], int, boolean):void
        // invoke: com.google.android.gms.common.data.DataHolder.getStatusCode():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
    }
    public final zaa():void {
        // registers=5, insnsUnits=65, instructions=37, tries=0
        // type-ref: android.os.Bundle
        // type-ref: int[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // field-ref: com.google.android.gms.common.data.DataHolder->zaf:java.lang.String[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zac:int[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zac:int[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zad:int
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.database.CursorWindow.getStartPosition():int
        // invoke: android.database.CursorWindow.getNumRows():int
    }
    public final zab(java.lang.String, int, int):float {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.getFloat(int, int):float
    }
    public final zac(java.lang.String, int, int):double {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.getDouble(int, int):double
    }
    public final zad(java.lang.String, int, int, android.database.CharArrayBuffer):void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.data.DataHolder->zag:android.database.CursorWindow[]
        // field-ref: com.google.android.gms.common.data.DataHolder->zab:android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.zaf(java.lang.String, int):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.database.CursorWindow.copyStringToBuffer(int, int, android.database.CharArrayBuffer):void
    }
}
