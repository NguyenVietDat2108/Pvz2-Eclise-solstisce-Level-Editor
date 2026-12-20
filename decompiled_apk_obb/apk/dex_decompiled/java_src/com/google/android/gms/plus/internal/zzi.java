package com.google.android.gms.plus.internal;
// from classes2.dex
final class zzi implements com.google.android.gms.plus.People$LoadPeopleResult {
    private final com.google.android.gms.common.api.Status mStatus;
    private final java.lang.String zzt;
    private final com.google.android.gms.plus.model.people.PersonBuffer zzu;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.common.data.DataHolder, java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.plus.model.people.PersonBuffer
        // field-ref: com.google.android.gms.plus.internal.zzi->mStatus:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.plus.internal.zzi->zzt:java.lang.String
        // field-ref: com.google.android.gms.plus.internal.zzi->zzu:com.google.android.gms.plus.model.people.PersonBuffer
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.plus.model.people.PersonBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    public final getNextPageToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.plus.internal.zzi->zzt:java.lang.String
    }
    public final getPersonBuffer():com.google.android.gms.plus.model.people.PersonBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.plus.internal.zzi->zzu:com.google.android.gms.plus.model.people.PersonBuffer
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.plus.internal.zzi->mStatus:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.plus.internal.zzi->zzu:com.google.android.gms.plus.model.people.PersonBuffer
        // invoke: com.google.android.gms.plus.model.people.PersonBuffer.release():void
    }
}
