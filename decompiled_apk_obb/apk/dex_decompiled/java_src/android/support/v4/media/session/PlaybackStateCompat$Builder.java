package android.support.v4.media.session;
// SourceFile: PlaybackStateCompat.java from classes.dex
public final class PlaybackStateCompat$Builder {
    private long mActions;
    private long mActiveItemId;
    private long mBufferedPosition;
    private final java.util.List mCustomActions;
    private int mErrorCode;
    private java.lang.CharSequence mErrorMessage;
    private android.os.Bundle mExtras;
    private long mPosition;
    private float mRate;
    private int mState;
    private long mUpdateTime;

    public <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActiveItemId:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=5, insnsUnits=64, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mRate:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorCode:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mErrorCode:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mExtras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public addCustomAction(android.support.v4.media.session.PlaybackStateCompat$CustomAction):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "You may not add a null CustomAction to PlaybackStateCompat."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mCustomActions:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addCustomAction(java.lang.String, java.lang.String, int):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction.<init>(java.lang.String, java.lang.CharSequence, int, android.os.Bundle):void
        // invoke: android.support.v4.media.session.PlaybackStateCompat$Builder.addCustomAction(android.support.v4.media.session.PlaybackStateCompat$CustomAction):android.support.v4.media.session.PlaybackStateCompat$Builder
    }
    public build():android.support.v4.media.session.PlaybackStateCompat {
        // registers=22, insnsUnits=43, instructions=22, tries=0
        // type-ref: android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mRate:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mErrorCode:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mExtras:android.os.Bundle
        // invoke: android.support.v4.media.session.PlaybackStateCompat.<init>(int, long, long, float, long, int, java.lang.CharSequence, long, java.util.List, long, android.os.Bundle):void
    }
    public setActions(long):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActions:long
    }
    public setActiveQueueItemId(long):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mActiveItemId:long
    }
    public setBufferedPosition(long):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mBufferedPosition:long
    }
    public setErrorMessage(int, java.lang.CharSequence):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mErrorCode:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mErrorMessage:java.lang.CharSequence
    }
    public setErrorMessage(java.lang.CharSequence):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mErrorMessage:java.lang.CharSequence
    }
    public setExtras(android.os.Bundle):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mExtras:android.os.Bundle
    }
    public setState(int, long, float):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=12, insnsUnits=13, instructions=9, tries=0
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.support.v4.media.session.PlaybackStateCompat$Builder.setState(int, long, float, long):android.support.v4.media.session.PlaybackStateCompat$Builder
    }
    public setState(int, long, float, long):android.support.v4.media.session.PlaybackStateCompat$Builder {
        // registers=7, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$Builder->mRate:float
    }
}
