package com.google.android.gms.games.event;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class EventBuffer extends com.google.android.gms.common.data.AbstractDataBuffer {
    public <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    public final get(int):com.google.android.gms.games.event.Event {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.event.EventRef
        // field-ref: com.google.android.gms.games.event.EventBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.games.event.EventRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.event.EventBuffer.get(int):com.google.android.gms.games.event.Event
    }
}
