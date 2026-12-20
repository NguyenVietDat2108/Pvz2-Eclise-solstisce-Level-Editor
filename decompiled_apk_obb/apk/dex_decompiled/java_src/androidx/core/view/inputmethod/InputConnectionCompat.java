package androidx.core.view.inputmethod;
// SourceFile: InputConnectionCompat.java from classes.dex
public final class InputConnectionCompat {
    private static final java.lang.String COMMIT_CONTENT_ACTION;
    private static final java.lang.String COMMIT_CONTENT_CONTENT_URI_INTEROP_KEY;
    private static final java.lang.String COMMIT_CONTENT_CONTENT_URI_KEY;
    private static final java.lang.String COMMIT_CONTENT_DESCRIPTION_INTEROP_KEY;
    private static final java.lang.String COMMIT_CONTENT_DESCRIPTION_KEY;
    private static final java.lang.String COMMIT_CONTENT_FLAGS_INTEROP_KEY;
    private static final java.lang.String COMMIT_CONTENT_FLAGS_KEY;
    private static final java.lang.String COMMIT_CONTENT_INTEROP_ACTION;
    private static final java.lang.String COMMIT_CONTENT_LINK_URI_INTEROP_KEY;
    private static final java.lang.String COMMIT_CONTENT_LINK_URI_KEY;
    private static final java.lang.String COMMIT_CONTENT_OPTS_INTEROP_KEY;
    private static final java.lang.String COMMIT_CONTENT_OPTS_KEY;
    private static final java.lang.String COMMIT_CONTENT_RESULT_INTEROP_RECEIVER_KEY;
    private static final java.lang.String COMMIT_CONTENT_RESULT_RECEIVER_KEY;
    public static final int INPUT_CONTENT_GRANT_READ_URI_PERMISSION;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static commitContent(android.view.inputmethod.InputConnection, android.view.inputmethod.EditorInfo, androidx.core.view.inputmethod.InputContentInfoCompat, int, android.os.Bundle):boolean {
        // registers=12, insnsUnits=142, instructions=79, tries=0
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_URI"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_URI"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_DESCRIPTION"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_DESCRIPTION"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_LINK_URI"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_LINK_URI"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_FLAGS"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_FLAGS"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_OPTS"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_OPTS"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.COMMIT_CONTENT"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.COMMIT_CONTENT"
        // type-ref: android.view.inputmethod.InputContentInfo
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.getDescription():android.content.ClipDescription
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.getContentMimeTypes(android.view.inputmethod.EditorInfo):java.lang.String[]
        // invoke: android.content.ClipDescription.hasMimeType(java.lang.String):boolean
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.unwrap():java.lang.Object
        // invoke: android.view.inputmethod.InputConnection.commitContent(android.view.inputmethod.InputContentInfo, int, android.os.Bundle):boolean
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.getProtocol(android.view.inputmethod.EditorInfo):int
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.getContentUri():android.net.Uri
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.getDescription():android.content.ClipDescription
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.getLinkUri():android.net.Uri
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.view.inputmethod.InputConnection.performPrivateCommand(java.lang.String, android.os.Bundle):boolean
    }
    public static createWrapper(android.view.inputmethod.InputConnection, android.view.inputmethod.EditorInfo, androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener):android.view.inputmethod.InputConnection {
        // registers=6, insnsUnits=57, instructions=30, tries=0
        // const-string: "onCommitContentListener must be non-null"
        // const-string: "editorInfo must be non-null"
        // const-string: "inputConnection must be non-null"
        // type-ref: androidx.core.view.inputmethod.InputConnectionCompat$1
        // type-ref: androidx.core.view.inputmethod.InputConnectionCompat$2
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.inputmethod.InputConnectionCompat$1.<init>(android.view.inputmethod.InputConnection, boolean, androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener):void
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.getContentMimeTypes(android.view.inputmethod.EditorInfo):java.lang.String[]
        // invoke: androidx.core.view.inputmethod.InputConnectionCompat$2.<init>(android.view.inputmethod.InputConnection, boolean, androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static handlePerformPrivateCommand(java.lang.String, android.os.Bundle, androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener):boolean {
        // registers=10, insnsUnits=130, instructions=73, tries=2
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.COMMIT_CONTENT"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.COMMIT_CONTENT"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_RESULT_RECEIVER"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_RESULT_RECEIVER"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_URI"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_URI"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_DESCRIPTION"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_DESCRIPTION"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_LINK_URI"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_LINK_URI"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_FLAGS"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_FLAGS"
        // const-string: "android.support.v13.view.inputmethod.InputConnectionCompat.CONTENT_OPTS"
        // const-string: "androidx.core.view.inputmethod.InputConnectionCompat.CONTENT_OPTS"
        // type-ref: android.os.ResultReceiver
        // type-ref: android.net.Uri
        // type-ref: android.content.ClipDescription
        // type-ref: android.net.Uri
        // type-ref: android.os.Bundle
        // type-ref: androidx.core.view.inputmethod.InputContentInfoCompat
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.<init>(android.net.Uri, android.content.ClipDescription, android.net.Uri):void
        // invoke: androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener.onCommitContent(androidx.core.view.inputmethod.InputContentInfoCompat, int, android.os.Bundle):boolean
        // invoke: android.os.ResultReceiver.send(int, android.os.Bundle):void
        // invoke: android.os.ResultReceiver.send(int, android.os.Bundle):void
    }
}
