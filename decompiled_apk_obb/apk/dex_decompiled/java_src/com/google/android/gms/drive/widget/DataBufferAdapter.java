package com.google.android.gms.drive.widget;
// from classes.dex
public class DataBufferAdapter extends android.widget.BaseAdapter {
    private static final com.google.android.gms.common.internal.GmsLogger zzbz;
    private final int fieldId;
    private final int resource;
    private final android.content.Context zzgw;
    private int zzmz;
    private final java.util.List zzna;
    private final android.view.LayoutInflater zznb;
    private boolean zznc;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "DataBufferAdapter"
        // const-string: ""
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzbz:com.google.android.gms.common.internal.GmsLogger
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
    }
    public <init>(android.content.Context, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.<init>(android.content.Context, int, int, java.util.List):void
    }
    public <init>(android.content.Context, int, int):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.<init>(android.content.Context, int, int, java.util.List):void
    }
    public <init>(android.content.Context, int, int, java.util.List):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // const-string: "layout_inflater"
        // type-ref: android.view.LayoutInflater
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zznc:boolean
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzgw:android.content.Context
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzmz:int
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->resource:int
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->fieldId:int
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzna:java.util.List
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zznb:android.view.LayoutInflater
        // invoke: android.widget.BaseAdapter.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public <init>(android.content.Context, int, int, com.google.android.gms.common.data.DataBuffer[]):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.<init>(android.content.Context, int, int, java.util.List):void
    }
    public <init>(android.content.Context, int, java.util.List):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.<init>(android.content.Context, int, int, java.util.List):void
    }
    public <init>(android.content.Context, int, com.google.android.gms.common.data.DataBuffer[]):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.<init>(android.content.Context, int, int, java.util.List):void
    }
    private final zza(int, android.view.View, android.view.ViewGroup, int):android.view.View {
        // registers=6, insnsUnits=63, instructions=33, tries=1
        // const-string: "DataBufferAdapter"
        // const-string: "You must supply a resource ID for a TextView"
        // const-string: "DataBufferAdapter requires the resource ID to be a TextView"
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zznb:android.view.LayoutInflater
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->fieldId:int
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzbz:com.google.android.gms.common.internal.GmsLogger
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.getItem(int):java.lang.Object
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.google.android.gms.common.internal.GmsLogger.e(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public append(com.google.android.gms.common.data.DataBuffer):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzna:java.util.List
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zznc:boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.notifyDataSetChanged():void
    }
    public clear():void {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.data.DataBuffer
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzna:java.util.List
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzna:java.util.List
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zznc:boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBuffer.release():void
        // invoke: java.util.List.clear():void
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.notifyDataSetChanged():void
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzgw:android.content.Context
    }
    public getCount():int {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // type-ref: com.google.android.gms.common.data.DataBuffer
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzna:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBuffer.getCount():int
    }
    public getDropDownView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzmz:int
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.zza(int, android.view.View, android.view.ViewGroup, int):android.view.View
    }
    public getItem(int):java.lang.Object {
        // registers=6, insnsUnits=54, instructions=30, tries=1
        // type-ref: com.google.android.gms.common.data.DataBuffer
        // type-ref: android.database.CursorIndexOutOfBoundsException
        // type-ref: android.database.CursorIndexOutOfBoundsException
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzna:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBuffer.getCount():int
        // invoke: com.google.android.gms.common.data.DataBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.getCount():int
        // invoke: android.database.CursorIndexOutOfBoundsException.<init>(int, int):void
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.getCount():int
        // invoke: android.database.CursorIndexOutOfBoundsException.<init>(int, int):void
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->resource:int
        // invoke: com.google.android.gms.drive.widget.DataBufferAdapter.zza(int, android.view.View, android.view.ViewGroup, int):android.view.View
    }
    public notifyDataSetChanged():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zznc:boolean
        // invoke: android.widget.BaseAdapter.notifyDataSetChanged():void
    }
    public setDropDownViewResource(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zzmz:int
    }
    public setNotifyOnChange(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.widget.DataBufferAdapter->zznc:boolean
    }
}
