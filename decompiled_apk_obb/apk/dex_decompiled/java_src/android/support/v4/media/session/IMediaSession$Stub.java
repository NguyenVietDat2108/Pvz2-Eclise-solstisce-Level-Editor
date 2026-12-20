package android.support.v4.media.session;
// SourceFile: IMediaSession.java from classes.dex
public abstract class IMediaSession$Stub extends android.os.Binder implements android.support.v4.media.session.IMediaSession {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_addQueueItem;
    static final int TRANSACTION_addQueueItemAt;
    static final int TRANSACTION_adjustVolume;
    static final int TRANSACTION_fastForward;
    static final int TRANSACTION_getExtras;
    static final int TRANSACTION_getFlags;
    static final int TRANSACTION_getLaunchPendingIntent;
    static final int TRANSACTION_getMetadata;
    static final int TRANSACTION_getPackageName;
    static final int TRANSACTION_getPlaybackState;
    static final int TRANSACTION_getQueue;
    static final int TRANSACTION_getQueueTitle;
    static final int TRANSACTION_getRatingType;
    static final int TRANSACTION_getRepeatMode;
    static final int TRANSACTION_getShuffleMode;
    static final int TRANSACTION_getTag;
    static final int TRANSACTION_getVolumeAttributes;
    static final int TRANSACTION_isCaptioningEnabled;
    static final int TRANSACTION_isShuffleModeEnabledRemoved;
    static final int TRANSACTION_isTransportControlEnabled;
    static final int TRANSACTION_next;
    static final int TRANSACTION_pause;
    static final int TRANSACTION_play;
    static final int TRANSACTION_playFromMediaId;
    static final int TRANSACTION_playFromSearch;
    static final int TRANSACTION_playFromUri;
    static final int TRANSACTION_prepare;
    static final int TRANSACTION_prepareFromMediaId;
    static final int TRANSACTION_prepareFromSearch;
    static final int TRANSACTION_prepareFromUri;
    static final int TRANSACTION_previous;
    static final int TRANSACTION_rate;
    static final int TRANSACTION_rateWithExtras;
    static final int TRANSACTION_registerCallbackListener;
    static final int TRANSACTION_removeQueueItem;
    static final int TRANSACTION_removeQueueItemAt;
    static final int TRANSACTION_rewind;
    static final int TRANSACTION_seekTo;
    static final int TRANSACTION_sendCommand;
    static final int TRANSACTION_sendCustomAction;
    static final int TRANSACTION_sendMediaButton;
    static final int TRANSACTION_setCaptioningEnabled;
    static final int TRANSACTION_setRepeatMode;
    static final int TRANSACTION_setShuffleMode;
    static final int TRANSACTION_setShuffleModeEnabledRemoved;
    static final int TRANSACTION_setVolumeTo;
    static final int TRANSACTION_skipToQueueItem;
    static final int TRANSACTION_stop;
    static final int TRANSACTION_unregisterCallbackListener;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.support.v4.media.session.IMediaSession"
        // invoke: android.os.Binder.<init>():void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):android.support.v4.media.session.IMediaSession {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "android.support.v4.media.session.IMediaSession"
        // type-ref: android.support.v4.media.session.IMediaSession
        // type-ref: android.support.v4.media.session.IMediaSession
        // type-ref: android.support.v4.media.session.IMediaSession$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaSession$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=9, insnsUnits=1114, instructions=468, tries=0
        // const-string: "android.support.v4.media.session.IMediaSession"
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.support.v4.media.RatingCompat
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.view.KeyEvent
        // type-ref: android.os.Bundle
        // type-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper
        // type-ref: android.support.v4.media.RatingCompat
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaDescriptionCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaDescriptionCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaDescriptionCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.RatingCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.view.KeyEvent->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.RatingCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaSession$Stub.setShuffleMode(int):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getShuffleMode():int
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaSession$Stub.setCaptioningEnabled(boolean):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.isCaptioningEnabled():boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaSession$Stub.removeQueueItemAt(int):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaSession$Stub.addQueueItemAt(android.support.v4.media.MediaDescriptionCompat, int):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.addQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaSession$Stub.setShuffleModeEnabledRemoved(boolean):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaSession$Stub.setRepeatMode(int):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.isShuffleModeEnabledRemoved():boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getRepeatMode():int
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.prepareFromUri(android.net.Uri, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.prepareFromSearch(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.prepareFromMediaId(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.prepare():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getRatingType():int
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getExtras():android.os.Bundle
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getQueueTitle():java.lang.CharSequence
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getQueue():java.util.List
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getPlaybackState():android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.support.v4.media.session.PlaybackStateCompat.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getMetadata():android.support.v4.media.MediaMetadataCompat
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.support.v4.media.MediaMetadataCompat.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.sendCustomAction(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.rate(android.support.v4.media.RatingCompat):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.support.v4.media.session.IMediaSession$Stub.seekTo(long):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.rewind():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.fastForward():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.previous():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.next():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.stop():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.pause():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readLong():long
        // invoke: android.support.v4.media.session.IMediaSession$Stub.skipToQueueItem(long):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.playFromUri(android.net.Uri, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.playFromSearch(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.playFromMediaId(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.play():void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.support.v4.media.session.IMediaSession$Stub.setVolumeTo(int, int, java.lang.String):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.support.v4.media.session.IMediaSession$Stub.adjustVolume(int, int, java.lang.String):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getVolumeAttributes():android.support.v4.media.session.ParcelableVolumeInfo
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.support.v4.media.session.ParcelableVolumeInfo.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getFlags():long
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getLaunchPendingIntent():android.app.PendingIntent
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.app.PendingIntent.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getTag():java.lang.String
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.getPackageName():java.lang.String
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaSession$Stub.isTransportControlEnabled():boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.asInterface(android.os.IBinder):android.support.v4.media.session.IMediaControllerCallback
        // invoke: android.support.v4.media.session.IMediaSession$Stub.unregisterCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.asInterface(android.os.IBinder):android.support.v4.media.session.IMediaControllerCallback
        // invoke: android.support.v4.media.session.IMediaSession$Stub.registerCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.sendMediaButton(android.view.KeyEvent):boolean
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.sendCommand(java.lang.String, android.os.Bundle, android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper):void
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.rateWithExtras(android.support.v4.media.RatingCompat, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
