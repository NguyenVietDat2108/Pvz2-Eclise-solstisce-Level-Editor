package com.popcap.SexyAppFramework;
// SourceFile: EditInputConnection.java from classes2.dex
class EditInputConnection extends android.view.inputmethod.BaseInputConnection {
    private java.lang.CharSequence mComposingText;
    private com.popcap.SexyAppFramework.AndroidUIEventManager mUIEventManager;
    private com.popcap.SexyAppFramework.AndroidSurfaceView mView;

    public <init>(com.popcap.SexyAppFramework.AndroidSurfaceView, boolean, com.popcap.SexyAppFramework.AndroidUIEventManager):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mView:com.popcap.SexyAppFramework.AndroidSurfaceView
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: android.view.inputmethod.BaseInputConnection.<init>(android.view.View, boolean):void
    }
    private commitComposing(java.lang.String):boolean {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // const-string: ""
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mComposingText:java.lang.CharSequence
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mComposingText:java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.sendEvent(java.lang.CharSequence, int):void
    }
    private sendEvent(java.lang.CharSequence, int):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "UTF-8"
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.HandleTextInputEvent(int, byte[]):boolean
    }
    public beginBatchEdit():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.beginBatchEdit():boolean
    }
    public clearMetaKeyStates(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.clearMetaKeyStates(int):boolean
    }
    public commitCompletion(android.view.inputmethod.CompletionInfo):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.commitCompletion(android.view.inputmethod.CompletionInfo):boolean
    }
    public commitCorrection(android.view.inputmethod.CorrectionInfo):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.commitCorrection(android.view.inputmethod.CorrectionInfo):boolean
    }
    public commitText(java.lang.CharSequence, int):boolean {
        // registers=5, insnsUnits=42, instructions=22, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.commitText(java.lang.CharSequence, int):boolean
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.commitComposing(java.lang.String):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isDigit(char):boolean
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.sendEvent(java.lang.CharSequence, int):void
    }
    public deleteSurroundingText(int, int):boolean {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // const-string: ""
        // invoke: android.view.inputmethod.BaseInputConnection.deleteSurroundingText(int, int):boolean
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.sendEvent(java.lang.CharSequence, int):void
    }
    public endBatchEdit():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.endBatchEdit():boolean
    }
    public finishComposingText():boolean {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: ""
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mComposingText:java.lang.CharSequence
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mComposingText:java.lang.CharSequence
        // invoke: android.view.inputmethod.BaseInputConnection.finishComposingText():boolean
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.sendEvent(java.lang.CharSequence, int):void
    }
    public getCursorCapsMode(int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.getCursorCapsMode(int):int
    }
    public getExtractedText(android.view.inputmethod.ExtractedTextRequest, int):android.view.inputmethod.ExtractedText {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.getExtractedText(android.view.inputmethod.ExtractedTextRequest, int):android.view.inputmethod.ExtractedText
    }
    public getSelectedText(int):java.lang.CharSequence {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.getSelectedText(int):java.lang.CharSequence
    }
    public getTextAfterCursor(int, int):java.lang.CharSequence {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: android.view.inputmethod.BaseInputConnection.getTextAfterCursor(int, int):java.lang.CharSequence
    }
    public getTextBeforeCursor(int, int):java.lang.CharSequence {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: android.view.inputmethod.BaseInputConnection.getTextBeforeCursor(int, int):java.lang.CharSequence
    }
    public performContextMenuAction(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.performContextMenuAction(int):boolean
    }
    public performEditorAction(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.performEditorAction(int):boolean
    }
    public performPrivateCommand(java.lang.String, android.os.Bundle):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.performPrivateCommand(java.lang.String, android.os.Bundle):boolean
    }
    public reportFullscreenMode(boolean):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.reportFullscreenMode(boolean):boolean
    }
    public sendKeyEvent(android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=74, instructions=26, tries=0
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mUIEventManager:com.popcap.SexyAppFramework.AndroidUIEventManager
        // invoke: android.view.inputmethod.BaseInputConnection.sendKeyEvent(android.view.KeyEvent):boolean
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.getUnicodeChar():int
        // invoke: java.lang.Character.toString(char):java.lang.String
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.commitComposing(java.lang.String):boolean
        // invoke: android.view.KeyEvent.getMetaState():int
        // invoke: com.popcap.SexyAppFramework.AndroidUIEventManager.HandleKeyEvent(android.view.KeyEvent):boolean
    }
    public setComposingRegion(int, int):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.setComposingRegion(int, int):boolean
    }
    public setComposingText(java.lang.CharSequence, int):boolean {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: ""
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mComposingText:java.lang.CharSequence
        // field-ref: com.popcap.SexyAppFramework.EditInputConnection->mComposingText:java.lang.CharSequence
        // invoke: android.view.inputmethod.BaseInputConnection.setComposingText(java.lang.CharSequence, int):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.sendEvent(java.lang.CharSequence, int):void
        // invoke: com.popcap.SexyAppFramework.EditInputConnection.sendEvent(java.lang.CharSequence, int):void
    }
    public setSelection(int, int):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.inputmethod.BaseInputConnection.setSelection(int, int):boolean
    }
}
