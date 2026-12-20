package androidx.work;
// SourceFile: ContentUriTriggers.java from classes.dex
public final class ContentUriTriggers {
    private final java.util.Set mTriggers;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.work.ContentUriTriggers->mTriggers:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    public add(android.net.Uri, boolean):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.ContentUriTriggers$Trigger
        // field-ref: androidx.work.ContentUriTriggers->mTriggers:java.util.Set
        // invoke: androidx.work.ContentUriTriggers$Trigger.<init>(android.net.Uri, boolean):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: androidx.work.ContentUriTriggers
        // field-ref: androidx.work.ContentUriTriggers->mTriggers:java.util.Set
        // field-ref: androidx.work.ContentUriTriggers->mTriggers:java.util.Set
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public getTriggers():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ContentUriTriggers->mTriggers:java.util.Set
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ContentUriTriggers->mTriggers:java.util.Set
        // invoke: java.util.Set.hashCode():int
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ContentUriTriggers->mTriggers:java.util.Set
        // invoke: java.util.Set.size():int
    }
}
