package com.google.android.gms.plus.model.people;
// from classes2.dex
public final class PersonBuffer extends com.google.android.gms.common.data.AbstractDataBuffer {
    private final com.google.android.gms.common.data.DataBufferSafeParcelable zzcm;

    public <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // const-string: "com.google.android.gms.plus.IsSafeParcelable"
        // type-ref: com.google.android.gms.common.data.DataBufferSafeParcelable
        // field-ref: com.google.android.gms.internal.plus.zzr->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.plus.model.people.PersonBuffer->zzcm:com.google.android.gms.common.data.DataBufferSafeParcelable
        // field-ref: com.google.android.gms.plus.model.people.PersonBuffer->zzcm:com.google.android.gms.common.data.DataBufferSafeParcelable
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.common.data.DataBufferSafeParcelable.<init>(com.google.android.gms.common.data.DataHolder, android.os.Parcelable$Creator):void
    }
    public final get(int):com.google.android.gms.plus.model.people.Person {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.plus.model.people.Person
        // type-ref: com.google.android.gms.internal.plus.zzac
        // field-ref: com.google.android.gms.plus.model.people.PersonBuffer->zzcm:com.google.android.gms.common.data.DataBufferSafeParcelable
        // field-ref: com.google.android.gms.plus.model.people.PersonBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataBufferSafeParcelable.get(int):com.google.android.gms.common.internal.safeparcel.SafeParcelable
        // invoke: com.google.android.gms.internal.plus.zzac.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.plus.model.people.PersonBuffer.get(int):com.google.android.gms.plus.model.people.Person
    }
}
