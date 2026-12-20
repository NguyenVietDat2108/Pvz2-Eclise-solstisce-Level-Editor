package androidx.core.view.inputmethod;
// SourceFile: EditorInfoCompat.java from classes.dex
public final class EditorInfoCompat {
    private static final java.lang.String CONTENT_MIME_TYPES_INTEROP_KEY;
    private static final java.lang.String CONTENT_MIME_TYPES_KEY;
    private static final java.lang.String CONTENT_SELECTION_END_KEY;
    private static final java.lang.String CONTENT_SELECTION_HEAD_KEY;
    private static final java.lang.String CONTENT_SURROUNDING_TEXT_KEY;
    private static final java.lang.String[] EMPTY_STRING_ARRAY;
    public static final int IME_FLAG_FORCE_ASCII;
    public static final int IME_FLAG_NO_PERSONALIZED_LEARNING;
    static final int MAX_INITIAL_SELECTION_LENGTH;
    static final int MEMORY_EFFICIENT_TEXT_LENGTH;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // field-ref: androidx.core.view.inputmethod.EditorInfoCompat->EMPTY_STRING_ARRAY:java.lang.String[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getContentMimeTypes(android.view.inputmethod.EditorInfo):java.lang.String[] {
        // registers=3, insnsUnits=45, instructions=25, tries=0
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES"
        // const-string: "android.support.v13.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.inputmethod.EditorInfo->contentMimeTypes:java.lang.String[]
        // field-ref: androidx.core.view.inputmethod.EditorInfoCompat->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: androidx.core.view.inputmethod.EditorInfoCompat->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: androidx.core.view.inputmethod.EditorInfoCompat->EMPTY_STRING_ARRAY:java.lang.String[]
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
    }
    public static getInitialSelectedText(android.view.inputmethod.EditorInfo, int):java.lang.CharSequence {
        // registers=8, insnsUnits=95, instructions=53, tries=0
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_HEAD"
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_END"
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SURROUNDING_TEXT"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat$Impl30.getInitialSelectedText(android.view.inputmethod.EditorInfo, int):java.lang.CharSequence
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: android.text.TextUtils.substring(java.lang.CharSequence, int, int):java.lang.String
    }
    public static getInitialTextAfterCursor(android.view.inputmethod.EditorInfo, int, int):java.lang.CharSequence {
        // registers=6, insnsUnits=61, instructions=35, tries=0
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SURROUNDING_TEXT"
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_END"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat$Impl30.getInitialTextAfterCursor(android.view.inputmethod.EditorInfo, int, int):java.lang.CharSequence
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: android.text.TextUtils.substring(java.lang.CharSequence, int, int):java.lang.String
    }
    public static getInitialTextBeforeCursor(android.view.inputmethod.EditorInfo, int, int):java.lang.CharSequence {
        // registers=6, insnsUnits=58, instructions=32, tries=0
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SURROUNDING_TEXT"
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_HEAD"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat$Impl30.getInitialTextBeforeCursor(android.view.inputmethod.EditorInfo, int, int):java.lang.CharSequence
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: android.text.TextUtils.substring(java.lang.CharSequence, int, int):java.lang.String
    }
    static getProtocol(android.view.inputmethod.EditorInfo):int {
        // registers=4, insnsUnits=45, instructions=28, tries=0
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES"
        // const-string: "android.support.v13.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
    private static isCutOnSurrogate(java.lang.CharSequence, int, int):boolean {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isHighSurrogate(char):boolean
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isLowSurrogate(char):boolean
    }
    private static isPasswordInputType(int):boolean {
        // registers=2, insnsUnits=19, instructions=12, tries=0
    }
    public static setContentMimeTypes(android.view.inputmethod.EditorInfo, java.lang.String[]):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES"
        // const-string: "android.support.v13.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES"
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.inputmethod.EditorInfo->contentMimeTypes:java.lang.String[]
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
    }
    public static setInitialSurroundingSubText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int):void {
        // registers=8, insnsUnits=78, instructions=42, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelStart:int
        // field-ref: android.view.inputmethod.EditorInfo->initialSelEnd:int
        // field-ref: android.view.inputmethod.EditorInfo->inputType:int
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat$Impl30.setInitialSurroundingSubText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.isPasswordInputType(int):boolean
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.setSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int, int):void
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.setSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int, int):void
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.trimLongSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int, int):void
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.setSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int, int):void
    }
    public static setInitialSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat$Impl30.setInitialSurroundingSubText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int):void
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.setInitialSurroundingSubText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int):void
    }
    private static setSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int, int):void {
        // registers=6, insnsUnits=42, instructions=20, tries=0
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SURROUNDING_TEXT"
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_HEAD"
        // const-string: "androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_END"
        // type-ref: android.os.Bundle
        // type-ref: android.text.SpannableStringBuilder
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // field-ref: android.view.inputmethod.EditorInfo->extras:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.text.SpannableStringBuilder.<init>(java.lang.CharSequence):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    private static trimLongSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int, int):void {
        // registers=13, insnsUnits=106, instructions=60, tries=0
        // type-ref: java.lang.CharSequence[]
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.isCutOnSurrogate(java.lang.CharSequence, int, int):boolean
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.isCutOnSurrogate(java.lang.CharSequence, int, int):boolean
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: android.text.TextUtils.concat(java.lang.CharSequence[]):java.lang.CharSequence
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: androidx.core.view.inputmethod.EditorInfoCompat.setSurroundingText(android.view.inputmethod.EditorInfo, java.lang.CharSequence, int, int):void
    }
}
