package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class DataBufferObserverSet implements com.google.android.gms.common.data.DataBufferObserver, com.google.android.gms.common.data.DataBufferObserver$Observable {
    private java.util.HashSet zaa;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    public addObserver(com.google.android.gms.common.data.DataBufferObserver):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.clear():void
    }
    public hasObservers():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.isEmpty():boolean
    }
    public onDataChanged():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.data.DataBufferObserver
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBufferObserver.onDataChanged():void
    }
    public onDataRangeChanged(int, int):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.data.DataBufferObserver
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBufferObserver.onDataRangeChanged(int, int):void
    }
    public onDataRangeInserted(int, int):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.data.DataBufferObserver
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBufferObserver.onDataRangeInserted(int, int):void
    }
    public onDataRangeMoved(int, int, int):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.data.DataBufferObserver
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBufferObserver.onDataRangeMoved(int, int, int):void
    }
    public onDataRangeRemoved(int, int):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.data.DataBufferObserver
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataBufferObserver.onDataRangeRemoved(int, int):void
    }
    public removeObserver(com.google.android.gms.common.data.DataBufferObserver):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.data.DataBufferObserverSet->zaa:java.util.HashSet
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
    }
}
