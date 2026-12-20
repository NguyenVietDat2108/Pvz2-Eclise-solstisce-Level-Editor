package androidx.media;
// SourceFile: MediaSessionManagerImplApi28.java from classes.dex
final class MediaSessionManagerImplApi28$RemoteUserInfoImplApi28 implements androidx.media.MediaSessionManager$RemoteUserInfoImpl {
    final android.media.session.MediaSessionManager$RemoteUserInfo mObject;

    <init>(android.media.session.MediaSessionManager$RemoteUserInfo):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.String, int, int):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.media.session.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: java.lang.Object.<init>():void
        // invoke: android.media.session.MediaSessionManager$RemoteUserInfo.<init>(java.lang.String, int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28
        // type-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: android.media.session.MediaSessionManager$RemoteUserInfo.equals(java.lang.Object):boolean
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: android.media.session.MediaSessionManager$RemoteUserInfo.getPackageName():java.lang.String
    }
    public getPid():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: android.media.session.MediaSessionManager$RemoteUserInfo.getPid():int
    }
    public getUid():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: android.media.session.MediaSessionManager$RemoteUserInfo.getUid():int
    }
    public hashCode():int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28->mObject:android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
    }
}
