package androidx.core.content;
// SourceFile: ContentResolverCompat.java from classes.dex
public final class ContentResolverCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static query(android.content.ContentResolver, android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, androidx.core.os.CancellationSignal):android.database.Cursor {
        // registers=14, insnsUnits=51, instructions=32, tries=1
        // type-ref: android.os.CancellationSignal
        // type-ref: android.os.OperationCanceledException
        // type-ref: androidx.core.os.OperationCanceledException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.os.CancellationSignal.getCancellationSignalObject():java.lang.Object
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.core.os.OperationCanceledException.<init>():void
        // invoke: androidx.core.os.CancellationSignal.throwIfCanceled():void
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
    }
}
