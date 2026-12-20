package android.support.v4.media;
// SourceFile: MediaDescriptionCompat.java from classes.dex
public final class MediaDescriptionCompat$Builder {
    private java.lang.CharSequence mDescription;
    private android.os.Bundle mExtras;
    private android.graphics.Bitmap mIcon;
    private android.net.Uri mIconUri;
    private java.lang.String mMediaId;
    private android.net.Uri mMediaUri;
    private java.lang.CharSequence mSubtitle;
    private java.lang.CharSequence mTitle;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public build():android.support.v4.media.MediaDescriptionCompat {
        // registers=11, insnsUnits=23, instructions=12, tries=0
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mMediaId:java.lang.String
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mTitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mSubtitle:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mDescription:java.lang.CharSequence
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mIcon:android.graphics.Bitmap
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mIconUri:android.net.Uri
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mMediaUri:android.net.Uri
        // invoke: android.support.v4.media.MediaDescriptionCompat.<init>(java.lang.String, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, android.graphics.Bitmap, android.net.Uri, android.os.Bundle, android.net.Uri):void
    }
    public setDescription(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mDescription:java.lang.CharSequence
    }
    public setExtras(android.os.Bundle):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mExtras:android.os.Bundle
    }
    public setIconBitmap(android.graphics.Bitmap):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mIcon:android.graphics.Bitmap
    }
    public setIconUri(android.net.Uri):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mIconUri:android.net.Uri
    }
    public setMediaId(java.lang.String):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mMediaId:java.lang.String
    }
    public setMediaUri(android.net.Uri):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mMediaUri:android.net.Uri
    }
    public setSubtitle(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mSubtitle:java.lang.CharSequence
    }
    public setTitle(java.lang.CharSequence):android.support.v4.media.MediaDescriptionCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaDescriptionCompat$Builder->mTitle:java.lang.CharSequence
    }
}
