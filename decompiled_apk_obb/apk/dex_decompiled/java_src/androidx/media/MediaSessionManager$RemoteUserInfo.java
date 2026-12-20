package androidx.media;
// SourceFile: MediaSessionManager.java from classes.dex
public final class MediaSessionManager$RemoteUserInfo {
    public static final java.lang.String LEGACY_CONTROLLER;
    androidx.media.MediaSessionManager$RemoteUserInfoImpl mImpl;

    public <init>(android.media.session.MediaSessionManager$RemoteUserInfo):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28.<init>(android.media.session.MediaSessionManager$RemoteUserInfo):void
    }
    public <init>(java.lang.String, int, int):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28
        // type-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.media.MediaSessionManagerImplApi28$RemoteUserInfoImplApi28.<init>(java.lang.String, int, int):void
        // invoke: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase.<init>(java.lang.String, int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPackageName():java.lang.String
    }
    public getPid():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getPid():int
    }
    public getUid():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfoImpl.getUid():int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: java.lang.Object.hashCode():int
    }
}
