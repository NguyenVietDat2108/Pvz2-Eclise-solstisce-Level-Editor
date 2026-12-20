package androidx.core.view.inputmethod;
// SourceFile: InputConnectionCompat.java from classes.dex
class InputConnectionCompat$2 extends android.view.inputmethod.InputConnectionWrapper {
    final androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener val$listener;

    <init>(android.view.inputmethod.InputConnection, boolean, androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.inputmethod.InputConnectionCompat$2->val$listener:androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener
        // invoke: android.view.inputmethod.InputConnectionWrapper.<init>(android.view.inputmethod.InputConnection, boolean):void
    }
    public performPrivateCommand(java.lang.String, android.os.Bundle):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.core.view.inputmethod.InputConnectionCompat$2->val$listener:androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener
        // invoke: androidx.core.view.inputmethod.InputConnectionCompat.handlePerformPrivateCommand(java.lang.String, android.os.Bundle, androidx.core.view.inputmethod.InputConnectionCompat$OnCommitContentListener):boolean
        // invoke: android.view.inputmethod.InputConnectionWrapper.performPrivateCommand(java.lang.String, android.os.Bundle):boolean
    }
}
