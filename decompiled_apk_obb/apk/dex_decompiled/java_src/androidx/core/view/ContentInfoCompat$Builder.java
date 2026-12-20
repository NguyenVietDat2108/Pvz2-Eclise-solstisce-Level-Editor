package androidx.core.view;
// SourceFile: ContentInfoCompat.java from classes.dex
public final class ContentInfoCompat$Builder {
    android.content.ClipData mClip;
    android.os.Bundle mExtras;
    int mFlags;
    android.net.Uri mLinkUri;
    int mSource;

    public <init>(android.content.ClipData, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mSource:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(androidx.core.view.ContentInfoCompat):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mClip:android.content.ClipData
        // field-ref: androidx.core.view.ContentInfoCompat->mSource:int
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mSource:int
        // field-ref: androidx.core.view.ContentInfoCompat->mFlags:int
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mFlags:int
        // field-ref: androidx.core.view.ContentInfoCompat->mLinkUri:android.net.Uri
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mLinkUri:android.net.Uri
        // field-ref: androidx.core.view.ContentInfoCompat->mExtras:android.os.Bundle
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mExtras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public build():androidx.core.view.ContentInfoCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.view.ContentInfoCompat
        // invoke: androidx.core.view.ContentInfoCompat.<init>(androidx.core.view.ContentInfoCompat$Builder):void
    }
    public setClip(android.content.ClipData):androidx.core.view.ContentInfoCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mClip:android.content.ClipData
    }
    public setExtras(android.os.Bundle):androidx.core.view.ContentInfoCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mExtras:android.os.Bundle
    }
    public setFlags(int):androidx.core.view.ContentInfoCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mFlags:int
    }
    public setLinkUri(android.net.Uri):androidx.core.view.ContentInfoCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mLinkUri:android.net.Uri
    }
    public setSource(int):androidx.core.view.ContentInfoCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.ContentInfoCompat$Builder->mSource:int
    }
}
