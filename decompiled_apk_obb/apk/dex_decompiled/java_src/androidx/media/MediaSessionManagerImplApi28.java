package androidx.media;
// SourceFile: MediaSessionManagerImplApi28.java from classes.dex
class MediaSessionManagerImplApi28 extends androidx.media.MediaSessionManagerImplApi21 {
    android.media.session.MediaSessionManager mObject;

    <init>(android.content.Context):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "media_session"
        // type-ref: android.media.session.MediaSessionManager
        // field-ref: androidx.media.MediaSessionManagerImplApi28->mObject:android.media.session.MediaSessionManager
        // invoke: androidx.media.MediaSessionManagerImplApi21.<init>(android.content.Context):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public isTrustedForMediaControl(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28
        // type-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28
        // field-ref: androidx.media.MediaSessionManagerImplApi28->mObject:android.media.session.MediaSessionManager
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: android.media.session.MediaSessionManager.isTrustedForMediaControl(android.media.session.MediaSessionManager$RemoteUserInfo):boolean
    }
}
