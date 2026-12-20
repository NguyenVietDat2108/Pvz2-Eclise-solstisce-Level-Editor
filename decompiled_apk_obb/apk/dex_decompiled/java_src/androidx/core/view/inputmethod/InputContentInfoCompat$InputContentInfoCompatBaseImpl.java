package androidx.core.view.inputmethod;
// SourceFile: InputContentInfoCompat.java from classes.dex
final class InputContentInfoCompat$InputContentInfoCompatBaseImpl implements androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl {
    private final android.net.Uri mContentUri;
    private final android.content.ClipDescription mDescription;
    private final android.net.Uri mLinkUri;

    <init>(android.net.Uri, android.content.ClipDescription, android.net.Uri):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl->mContentUri:android.net.Uri
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl->mDescription:android.content.ClipDescription
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl->mLinkUri:android.net.Uri
        // invoke: java.lang.Object.<init>():void
    }
    public getContentUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl->mContentUri:android.net.Uri
    }
    public getDescription():android.content.ClipDescription {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl->mDescription:android.content.ClipDescription
    }
    public getInputContentInfo():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getLinkUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl->mLinkUri:android.net.Uri
    }
    public releasePermission():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public requestPermission():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
