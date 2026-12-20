package android.support.v4.media.session;
// SourceFile: MediaSessionCompatApi24.java from classes.dex
class MediaSessionCompatApi24 {
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createCallback(android.support.v4.media.session.MediaSessionCompatApi24$Callback):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompatApi24$CallbackProxy
        // invoke: android.support.v4.media.session.MediaSessionCompatApi24$CallbackProxy.<init>(android.support.v4.media.session.MediaSessionCompatApi24$Callback):void
    }
    public static getCallingPackage(java.lang.Object):java.lang.String {
        // registers=5, insnsUnits=38, instructions=23, tries=1
        // const-string: "getCallingPackage"
        // const-string: "MediaSessionCompatApi24"
        // const-string: "Cannot execute MediaSession.getCallingPackage()"
        // type-ref: android.media.session.MediaSession
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
