package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class DataBufferUtils {
    public static final java.lang.String KEY_NEXT_PAGE_TOKEN;
    public static final java.lang.String KEY_PREV_PAGE_TOKEN;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static freezeAndClose(com.google.android.gms.common.data.DataBuffer):java.util.ArrayList {
        // registers=4, insnsUnits=44, instructions=23, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.common.data.Freezable
        // invoke: com.google.android.gms.common.data.DataBuffer.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.common.data.DataBuffer.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.Freezable.freeze():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataBuffer.close():void
        // invoke: com.google.android.gms.common.data.DataBuffer.close():void
    }
    public static hasData(com.google.android.gms.common.data.DataBuffer):boolean {
        // registers=1, insnsUnits=12, instructions=8, tries=0
        // invoke: com.google.android.gms.common.data.DataBuffer.getCount():int
    }
    public static hasNextPage(com.google.android.gms.common.data.DataBuffer):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // const-string: "next_page_token"
        // invoke: com.google.android.gms.common.data.DataBuffer.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public static hasPrevPage(com.google.android.gms.common.data.DataBuffer):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // const-string: "prev_page_token"
        // invoke: com.google.android.gms.common.data.DataBuffer.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
}
