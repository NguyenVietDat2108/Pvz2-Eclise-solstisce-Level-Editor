package android.support.v4.media.session;
// SourceFile: IMediaControllerCallback.java from classes.dex
public abstract class IMediaControllerCallback$Stub extends android.os.Binder implements android.support.v4.media.session.IMediaControllerCallback {
    private static final java.lang.String DESCRIPTOR;
    static final int TRANSACTION_onCaptioningEnabledChanged;
    static final int TRANSACTION_onEvent;
    static final int TRANSACTION_onExtrasChanged;
    static final int TRANSACTION_onMetadataChanged;
    static final int TRANSACTION_onPlaybackStateChanged;
    static final int TRANSACTION_onQueueChanged;
    static final int TRANSACTION_onQueueTitleChanged;
    static final int TRANSACTION_onRepeatModeChanged;
    static final int TRANSACTION_onSessionDestroyed;
    static final int TRANSACTION_onSessionReady;
    static final int TRANSACTION_onShuffleModeChanged;
    static final int TRANSACTION_onShuffleModeChangedRemoved;
    static final int TRANSACTION_onVolumeInfoChanged;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // invoke: android.os.Binder.<init>():void
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.attachInterface(android.os.IInterface, java.lang.String):void
    }
    public static asInterface(android.os.IBinder):android.support.v4.media.session.IMediaControllerCallback {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // type-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy.<init>(android.os.IBinder):void
    }
    public asBinder():android.os.IBinder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=9, insnsUnits=266, instructions=117, tries=0
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // type-ref: android.support.v4.media.session.ParcelableVolumeInfo
        // type-ref: android.os.Bundle
        // type-ref: java.lang.CharSequence
        // type-ref: android.support.v4.media.MediaMetadataCompat
        // type-ref: android.support.v4.media.session.PlaybackStateCompat
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaMetadataCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.PlaybackStateCompat->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Binder.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onSessionReady():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onShuffleModeChanged(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onCaptioningEnabledChanged(boolean):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onShuffleModeChangedRemoved(boolean):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onRepeatModeChanged(int):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onExtrasChanged(android.os.Bundle):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onQueueTitleChanged(java.lang.CharSequence):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onQueueChanged(java.util.List):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onSessionDestroyed():void
        // invoke: android.os.Parcel.enforceInterface(java.lang.String):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.onEvent(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
    }
}
