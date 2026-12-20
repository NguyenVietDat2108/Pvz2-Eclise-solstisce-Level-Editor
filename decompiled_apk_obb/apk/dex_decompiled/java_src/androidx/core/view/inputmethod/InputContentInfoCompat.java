package androidx.core.view.inputmethod;
// SourceFile: InputContentInfoCompat.java from classes.dex
public final class InputContentInfoCompat {
    private final androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl mImpl;

    public <init>(android.net.Uri, android.content.ClipDescription, android.net.Uri):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatApi25Impl
        // type-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatApi25Impl.<init>(android.net.Uri, android.content.ClipDescription, android.net.Uri):void
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatBaseImpl.<init>(android.net.Uri, android.content.ClipDescription, android.net.Uri):void
    }
    private <init>(androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: java.lang.Object.<init>():void
    }
    public static wrap(java.lang.Object):androidx.core.view.inputmethod.InputContentInfoCompat {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.core.view.inputmethod.InputContentInfoCompat
        // type-ref: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatApi25Impl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatApi25Impl.<init>(java.lang.Object):void
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.<init>(androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl):void
    }
    public getContentUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl.getContentUri():android.net.Uri
    }
    public getDescription():android.content.ClipDescription {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl.getDescription():android.content.ClipDescription
    }
    public getLinkUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl.getLinkUri():android.net.Uri
    }
    public releasePermission():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl.releasePermission():void
    }
    public requestPermission():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl.requestPermission():void
    }
    public unwrap():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.inputmethod.InputContentInfoCompat->mImpl:androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat$InputContentInfoCompatImpl.getInputContentInfo():java.lang.Object
    }
}
