package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public  abstract interface DataBufferObserver {
    public abstract onDataChanged():void {
    }
    public abstract onDataRangeChanged(int, int):void {
    }
    public abstract onDataRangeInserted(int, int):void {
    }
    public abstract onDataRangeMoved(int, int, int):void {
    }
    public abstract onDataRangeRemoved(int, int):void {
    }
}
