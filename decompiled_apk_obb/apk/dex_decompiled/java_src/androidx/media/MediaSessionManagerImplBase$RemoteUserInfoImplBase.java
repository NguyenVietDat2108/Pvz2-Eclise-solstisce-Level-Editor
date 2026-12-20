package androidx.media;
// SourceFile: MediaSessionManagerImplBase.java from classes.dex
class MediaSessionManagerImplBase$RemoteUserInfoImplBase implements androidx.media.MediaSessionManager$RemoteUserInfoImpl {
    private java.lang.String mPackageName;
    private int mPid;
    private int mUid;

    <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPackageName:java.lang.String
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPid:int
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mUid:int
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=37, instructions=22, tries=0
        // type-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase
        // type-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPackageName:java.lang.String
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPackageName:java.lang.String
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPid:int
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPid:int
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mUid:int
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mUid:int
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPackageName:java.lang.String
    }
    public getPid():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPid:int
    }
    public getUid():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mUid:int
    }
    public hashCode():int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPackageName:java.lang.String
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mPid:int
        // field-ref: androidx.media.MediaSessionManagerImplBase$RemoteUserInfoImplBase->mUid:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.core.util.ObjectsCompat.hash(java.lang.Object[]):int
    }
}
