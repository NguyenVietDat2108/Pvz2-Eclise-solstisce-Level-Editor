package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
public final class MediaBrowserServiceCompat$BrowserRoot {
    public static final java.lang.String EXTRA_OFFLINE;
    public static final java.lang.String EXTRA_RECENT;
    public static final java.lang.String EXTRA_SUGGESTED;
    public static final java.lang.String EXTRA_SUGGESTION_KEYWORDS;
    private final android.os.Bundle mExtras;
    private final java.lang.String mRootId;

    public <init>(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "The root id in BrowserRoot cannot be null. Use null for BrowserRoot instead."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.media.MediaBrowserServiceCompat$BrowserRoot->mRootId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$BrowserRoot->mExtras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$BrowserRoot->mExtras:android.os.Bundle
    }
    public getRootId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$BrowserRoot->mRootId:java.lang.String
    }
}
