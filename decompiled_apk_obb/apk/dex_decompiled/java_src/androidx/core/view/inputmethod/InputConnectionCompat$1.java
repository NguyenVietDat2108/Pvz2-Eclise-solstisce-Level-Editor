package androidx.core.view.inputmethod;
// SourceFile: InputConnectionCompat.java from classes.dex
class InputConnectionCompat$1 extends android.view.inputmethod.InputConnectionWrapper {
    final androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener val$listener;

    <init>(android.view.inputmethod.InputConnection, boolean, androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.inputmethod.InputConnectionCompat$1->val$listener:androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener
        // invoke: android.view.inputmethod.InputConnectionWrapper.<init>(android.view.inputmethod.InputConnection, boolean):void
    }
    public commitContent(android.view.inputmethod.InputContentInfo, int, android.os.Bundle):boolean {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.core.view.inputmethod.InputConnectionCompat$1->val$listener:androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener
        // invoke: androidx.core.view.inputmethod.InputContentInfoCompat.wrap(java.lang.Object):androidx.core.view.inputmethod.InputContentInfoCompat
        // invoke: androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener.onCommitContent(androidx.core.view.inputmethod.InputContentInfoCompat, int, android.os.Bundle):boolean
        // invoke: android.view.inputmethod.InputConnectionWrapper.commitContent(android.view.inputmethod.InputContentInfo, int, android.os.Bundle):boolean
    }
}
