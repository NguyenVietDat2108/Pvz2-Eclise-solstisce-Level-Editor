package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzmp implements java.lang.Comparable, java.util.Map$Entry {
    private java.lang.Object value;
    private final com.google.android.gms.internal.drive.zzmi zzvk;
    private final java.lang.Comparable zzvn;

    <init>(com.google.android.gms.internal.drive.zzmi, java.lang.Comparable, java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmp->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmp->zzvn:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmp->value:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.internal.drive.zzmi, java.util.Map$Entry):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Comparable
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.<init>(com.google.android.gms.internal.drive.zzmi, java.lang.Comparable, java.lang.Object):void
    }
    private static equals(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final compareTo(java.lang.Object):int {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmp
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // invoke: com.google.android.gms.internal.drive.zzmp.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.getKey():java.lang.Object
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.drive.zzmp->zzvn:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmp->value:java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmp.equals(java.lang.Object, java.lang.Object):boolean
    }
    public final getKey():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmp->zzvn:java.lang.Comparable
    }
    public final getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmp->value:java.lang.Object
    }
    public final hashCode():int {
        // registers=4, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmp->zzvn:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmp->value:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public final setValue(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmp->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmp->value:java.lang.Object
        // field-ref: com.google.android.gms.internal.drive.zzmp->value:java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(com.google.android.gms.internal.drive.zzmi):void
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=52, instructions=25, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzmp->zzvn:java.lang.Comparable
        // field-ref: com.google.android.gms.internal.drive.zzmp->value:java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
