package android.support.v4.media.session;
// SourceFile: PlaybackStateCompat.java from classes.dex
public final class PlaybackStateCompat implements android.os.Parcelable {
    public static final long ACTION_FAST_FORWARD;
    public static final long ACTION_PAUSE;
    public static final long ACTION_PLAY;
    public static final long ACTION_PLAY_FROM_MEDIA_ID;
    public static final long ACTION_PLAY_FROM_SEARCH;
    public static final long ACTION_PLAY_FROM_URI;
    public static final long ACTION_PLAY_PAUSE;
    public static final long ACTION_PREPARE;
    public static final long ACTION_PREPARE_FROM_MEDIA_ID;
    public static final long ACTION_PREPARE_FROM_SEARCH;
    public static final long ACTION_PREPARE_FROM_URI;
    public static final long ACTION_REWIND;
    public static final long ACTION_SEEK_TO;
    public static final long ACTION_SET_CAPTIONING_ENABLED;
    public static final long ACTION_SET_RATING;
    public static final long ACTION_SET_REPEAT_MODE;
    public static final long ACTION_SET_SHUFFLE_MODE;
    public static final long ACTION_SET_SHUFFLE_MODE_ENABLED;
    public static final long ACTION_SKIP_TO_NEXT;
    public static final long ACTION_SKIP_TO_PREVIOUS;
    public static final long ACTION_SKIP_TO_QUEUE_ITEM;
    public static final long ACTION_STOP;
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int ERROR_CODE_ACTION_ABORTED;
    public static final int ERROR_CODE_APP_ERROR;
    public static final int ERROR_CODE_AUTHENTICATION_EXPIRED;
    public static final int ERROR_CODE_CONCURRENT_STREAM_LIMIT;
    public static final int ERROR_CODE_CONTENT_ALREADY_PLAYING;
    public static final int ERROR_CODE_END_OF_QUEUE;
    public static final int ERROR_CODE_NOT_AVAILABLE_IN_REGION;
    public static final int ERROR_CODE_NOT_SUPPORTED;
    public static final int ERROR_CODE_PARENTAL_CONTROL_RESTRICTED;
    public static final int ERROR_CODE_PREMIUM_ACCOUNT_REQUIRED;
    public static final int ERROR_CODE_SKIP_LIMIT_REACHED;
    public static final int ERROR_CODE_UNKNOWN_ERROR;
    private static final int KEYCODE_MEDIA_PAUSE;
    private static final int KEYCODE_MEDIA_PLAY;
    public static final long PLAYBACK_POSITION_UNKNOWN;
    public static final int REPEAT_MODE_ALL;
    public static final int REPEAT_MODE_GROUP;
    public static final int REPEAT_MODE_INVALID;
    public static final int REPEAT_MODE_NONE;
    public static final int REPEAT_MODE_ONE;
    public static final int SHUFFLE_MODE_ALL;
    public static final int SHUFFLE_MODE_GROUP;
    public static final int SHUFFLE_MODE_INVALID;
    public static final int SHUFFLE_MODE_NONE;
    public static final int STATE_BUFFERING;
    public static final int STATE_CONNECTING;
    public static final int STATE_ERROR;
    public static final int STATE_FAST_FORWARDING;
    public static final int STATE_NONE;
    public static final int STATE_PAUSED;
    public static final int STATE_PLAYING;
    public static final int STATE_REWINDING;
    public static final int STATE_SKIPPING_TO_NEXT;
    public static final int STATE_SKIPPING_TO_PREVIOUS;
    public static final int STATE_SKIPPING_TO_QUEUE_ITEM;
    public static final int STATE_STOPPED;
    final long mActions;
    final long mActiveItemId;
    final long mBufferedPosition;
    java.util.List mCustomActions;
    final int mErrorCode;
    final java.lang.CharSequence mErrorMessage;
    final android.os.Bundle mExtras;
    final long mPosition;
    final float mSpeed;
    final int mState;
    private java.lang.Object mStateObj;
    final long mUpdateTime;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.session.PlaybackStateCompat$1
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.session.PlaybackStateCompat$1.<init>():void
    }
    <init>(int, long, long, float, long, int, java.lang.CharSequence, long, java.util.List, long, android.os.Bundle):void {
        // registers=20, insnsUnits=46, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorCode:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mExtras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=82, instructions=41, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: android.support.v4.media.session.MediaSessionCompat
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorCode:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readFloat():float
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: android.os.Parcel.readLong():long
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readBundle(java.lang.ClassLoader):android.os.Bundle
        // invoke: android.os.Parcel.readInt():int
    }
    public static fromPlaybackState(java.lang.Object):android.support.v4.media.session.PlaybackStateCompat {
        // registers=23, insnsUnits=107, instructions=55, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mStateObj:java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getCustomActions(java.lang.Object):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction.fromCustomAction(java.lang.Object):android.support.v4.media.session.PlaybackStateCompat$CustomAction
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi22.getExtras(java.lang.Object):android.os.Bundle
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getState(java.lang.Object):int
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getPosition(java.lang.Object):long
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getBufferedPosition(java.lang.Object):long
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getPlaybackSpeed(java.lang.Object):float
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getActions(java.lang.Object):long
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getErrorMessage(java.lang.Object):java.lang.CharSequence
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getLastPositionUpdateTime(java.lang.Object):long
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.getActiveQueueItemId(java.lang.Object):long
        // invoke: android.support.v4.media.session.PlaybackStateCompat.<init>(int, long, long, float, long, int, java.lang.CharSequence, long, java.util.List, long, android.os.Bundle):void
    }
    public static toKeyCode(long):int {
        // registers=5, insnsUnits=74, instructions=42, tries=0
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getActions():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
    }
    public getActiveQueueItemId():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
    }
    public getBufferedPosition():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
    }
    public getCurrentPosition(java.lang.Long):long {
        // registers=9, insnsUnits=30, instructions=18, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Math.max(long, long):long
    }
    public getCustomActions():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
    }
    public getErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorCode:int
    }
    public getErrorMessage():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mExtras:android.os.Bundle
    }
    public getLastPositionUpdateTime():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
    }
    public getPlaybackSpeed():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
    }
    public getPlaybackState():java.lang.Object {
        // registers=20, insnsUnits=117, instructions=60, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mStateObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mStateObj:java.lang.Object
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mStateObj:java.lang.Object
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mStateObj:java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction.getCustomAction():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi22.newInstance(int, long, long, float, long, java.lang.CharSequence, long, java.util.List, long, android.os.Bundle):java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21.newInstance(int, long, long, float, long, java.lang.CharSequence, long, java.util.List, long):java.lang.Object
    }
    public getPosition():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
    }
    public getState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=117, instructions=48, tries=0
        // const-string: "PlaybackState {"
        // const-string: "state="
        // const-string: ", position="
        // const-string: ", buffered position="
        // const-string: ", speed="
        // const-string: ", updated="
        // const-string: ", actions="
        // const-string: ", error code="
        // const-string: ", error message="
        // const-string: ", custom actions="
        // const-string: ", active item id="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorCode:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=56, instructions=23, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mState:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mSpeed:float
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mUpdateTime:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mBufferedPosition:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActions:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorMessage:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mCustomActions:java.util.List
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mActiveItemId:long
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->mErrorCode:int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeFloat(float):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
