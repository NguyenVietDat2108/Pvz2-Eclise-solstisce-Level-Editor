package androidx.media;
// SourceFile: MediaSessionManagerImplApi21.java from classes.dex
class MediaSessionManagerImplApi21 extends androidx.media.MediaSessionManagerImplBase {
    <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplApi21->mContext:android.content.Context
        // invoke: androidx.media.MediaSessionManagerImplBase.<init>(android.content.Context):void
    }
    private hasMediaControlPermission(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // const-string: "android.permission.MEDIA_CONTENT_CONTROL"
        // invoke: androidx.media.MediaSessionManagerImplApi21.getContext():android.content.Context
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPid():int
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getUid():int
        // invoke: android.content.Context.checkPermission(java.lang.String, int, int):int
    }
    public isTrustedForMediaControl(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // invoke: androidx.media.MediaSessionManagerImplApi21.hasMediaControlPermission(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean
        // invoke: androidx.media.MediaSessionManagerImplBase.isTrustedForMediaControl(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean
    }
}
