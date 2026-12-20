package android.support.v4.media.session;
// SourceFile: PlaybackStateCompat.java from classes.dex
public final class PlaybackStateCompat$CustomAction$Builder {
    private final java.lang.String mAction;
    private android.os.Bundle mExtras;
    private final int mIcon;
    private final java.lang.CharSequence mName;

    public <init>(java.lang.String, java.lang.CharSequence, int):void {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // const-string: "You must specify an icon resource id to build a CustomAction."
        // const-string: "You must specify a name to build a CustomAction."
        // const-string: "You must specify an action to build a CustomAction."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mAction:java.lang.String
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mName:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mIcon:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public build():android.support.v4.media.session.PlaybackStateCompat$CustomAction {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mAction:java.lang.String
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mName:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mIcon:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mExtras:android.os.Bundle
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction.<init>(java.lang.String, java.lang.CharSequence, int, android.os.Bundle):void
    }
    public setExtras(android.os.Bundle):android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$Builder->mExtras:android.os.Bundle
    }
}
