package androidx.work.impl.model;
// SourceFile: Preference.java from classes.dex
public class Preference {
    public java.lang.String mKey;
    public java.lang.Long mValue;

    public <init>(java.lang.String, long):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.model.Preference->mKey:java.lang.String
        // field-ref: androidx.work.impl.model.Preference->mValue:java.lang.Long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public <init>(java.lang.String, boolean):void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // invoke: androidx.work.impl.model.Preference.<init>(java.lang.String, long):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=24, tries=0
        // type-ref: androidx.work.impl.model.Preference
        // type-ref: androidx.work.impl.model.Preference
        // field-ref: androidx.work.impl.model.Preference->mKey:java.lang.String
        // field-ref: androidx.work.impl.model.Preference->mKey:java.lang.String
        // field-ref: androidx.work.impl.model.Preference->mValue:java.lang.Long
        // field-ref: androidx.work.impl.model.Preference->mValue:java.lang.Long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Long.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.work.impl.model.Preference->mKey:java.lang.String
        // field-ref: androidx.work.impl.model.Preference->mValue:java.lang.Long
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Long.hashCode():int
    }
}
