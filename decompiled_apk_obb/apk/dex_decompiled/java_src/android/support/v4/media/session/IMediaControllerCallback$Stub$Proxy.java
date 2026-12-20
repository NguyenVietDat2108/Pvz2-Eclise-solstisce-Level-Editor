package android.support.v4.media.session;
// SourceFile: IMediaControllerCallback.java from classes.dex
class IMediaControllerCallback$Stub$Proxy implements android.support.v4.media.session.IMediaControllerCallback {
    private android.os.IBinder mRemote;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
    }
    public getInterfaceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
    }
    public onCaptioningEnabledChanged(boolean):void {
        // registers=6, insnsUnits=35, instructions=19, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onEvent(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onExtrasChanged(android.os.Bundle):void {
        // registers=6, insnsUnits=39, instructions=20, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Bundle.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void {
        // registers=6, insnsUnits=39, instructions=20, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.support.v4.media.MediaMetadataCompat.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=6, insnsUnits=39, instructions=20, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.support.v4.media.session.PlaybackStateCompat.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onQueueChanged(java.util.List):void {
        // registers=6, insnsUnits=29, instructions=15, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeTypedList(java.util.List):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onQueueTitleChanged(java.lang.CharSequence):void {
        // registers=6, insnsUnits=39, instructions=20, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onRepeatModeChanged(int):void {
        // registers=6, insnsUnits=30, instructions=15, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onSessionDestroyed():void {
        // registers=6, insnsUnits=26, instructions=14, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onSessionReady():void {
        // registers=6, insnsUnits=27, instructions=14, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onShuffleModeChanged(int):void {
        // registers=6, insnsUnits=30, instructions=15, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onShuffleModeChangedRemoved(boolean):void {
        // registers=6, insnsUnits=35, instructions=19, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public onVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void {
        // registers=6, insnsUnits=40, instructions=20, tries=1
        // const-string: "android.support.v4.media.session.IMediaControllerCallback"
        // field-ref: android.support.v4.media.session.IMediaControllerCallback$Stub$Proxy->mRemote:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.support.v4.media.session.ParcelableVolumeInfo.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
