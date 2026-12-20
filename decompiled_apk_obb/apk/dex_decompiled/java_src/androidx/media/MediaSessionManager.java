package androidx.media;
// SourceFile: MediaSessionManager.java from classes.dex
public final class MediaSessionManager {
    static final boolean DEBUG;
    static final java.lang.String TAG;
    private static final java.lang.Object sLock;
    private static androidx.media.MediaSessionManager sSessionManager;
    androidx.media.MediaSessionManager$MediaSessionManagerImpl mImpl;

    static <clinit>():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "MediaSessionManager"
        // type-ref: java.lang.Object
        // field-ref: androidx.media.MediaSessionManager->DEBUG:boolean
        // field-ref: androidx.media.MediaSessionManager->sLock:java.lang.Object
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // type-ref: androidx.media.MediaSessionManagerImplApi28
        // type-ref: androidx.media.MediaSessionManagerImplApi21
        // type-ref: androidx.media.MediaSessionManagerImplBase
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.MediaSessionManager->mImpl:androidx.media.MediaSessionManager$MediaSessionManagerImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.MediaSessionManager->mImpl:androidx.media.MediaSessionManager$MediaSessionManagerImpl
        // field-ref: androidx.media.MediaSessionManager->mImpl:androidx.media.MediaSessionManager$MediaSessionManagerImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.media.MediaSessionManagerImplApi28.<init>(android.content.Context):void
        // invoke: androidx.media.MediaSessionManagerImplApi21.<init>(android.content.Context):void
        // invoke: androidx.media.MediaSessionManagerImplBase.<init>(android.content.Context):void
    }
    public static getSessionManager(android.content.Context):androidx.media.MediaSessionManager {
        // registers=3, insnsUnits=31, instructions=19, tries=1
        // type-ref: androidx.media.MediaSessionManager
        // field-ref: androidx.media.MediaSessionManager->sSessionManager:androidx.media.MediaSessionManager
        // field-ref: androidx.media.MediaSessionManager->sLock:java.lang.Object
        // field-ref: androidx.media.MediaSessionManager->sSessionManager:androidx.media.MediaSessionManager
        // field-ref: androidx.media.MediaSessionManager->sSessionManager:androidx.media.MediaSessionManager
        // field-ref: androidx.media.MediaSessionManager->sSessionManager:androidx.media.MediaSessionManager
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.media.MediaSessionManager.<init>(android.content.Context):void
    }
    getContext():android.content.Context {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaSessionManager->mImpl:androidx.media.MediaSessionManager$MediaSessionManagerImpl
        // invoke: androidx.media.MediaSessionManager$MediaSessionManagerImpl.getContext():android.content.Context
    }
    public isTrustedForMediaControl(androidx.media.MediaSessionManager$RemoteUserInfo):boolean {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "userInfo should not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.media.MediaSessionManager->mImpl:androidx.media.MediaSessionManager$MediaSessionManagerImpl
        // field-ref: androidx.media.MediaSessionManager$RemoteUserInfo->mImpl:androidx.media.MediaSessionManager$RemoteUserInfoImpl
        // invoke: androidx.media.MediaSessionManager$MediaSessionManagerImpl.isTrustedForMediaControl(androidx.media.MediaSessionManager$RemoteUserInfoImpl):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
