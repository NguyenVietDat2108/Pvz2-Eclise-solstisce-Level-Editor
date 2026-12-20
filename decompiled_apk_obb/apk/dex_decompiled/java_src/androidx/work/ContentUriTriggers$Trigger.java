package androidx.work;
// SourceFile: ContentUriTriggers.java from classes.dex
public final class ContentUriTriggers$Trigger {
    private final boolean mTriggerForDescendants;
    private final android.net.Uri mUri;

    <init>(android.net.Uri, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mUri:android.net.Uri
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mTriggerForDescendants:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=40, instructions=24, tries=0
        // type-ref: androidx.work.ContentUriTriggers$Trigger
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mTriggerForDescendants:boolean
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mTriggerForDescendants:boolean
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mUri:android.net.Uri
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mUri:android.net.Uri
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
    }
    public getUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mUri:android.net.Uri
    }
    public hashCode():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mUri:android.net.Uri
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mTriggerForDescendants:boolean
        // invoke: android.net.Uri.hashCode():int
    }
    public shouldTriggerForDescendants():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ContentUriTriggers$Trigger->mTriggerForDescendants:boolean
    }
}
