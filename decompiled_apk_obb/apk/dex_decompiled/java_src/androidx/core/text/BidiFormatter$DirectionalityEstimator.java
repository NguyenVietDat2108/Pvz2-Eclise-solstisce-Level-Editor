package androidx.core.text;
// SourceFile: BidiFormatter.java from classes.dex
class BidiFormatter$DirectionalityEstimator {
    private static final byte[] DIR_TYPE_CACHE;
    private static final int DIR_TYPE_CACHE_SIZE;
    private int charIndex;
    private final boolean isHtml;
    private char lastChar;
    private final int length;
    private final java.lang.CharSequence text;

    static <clinit>():void {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // type-ref: byte[]
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->DIR_TYPE_CACHE:byte[]
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->DIR_TYPE_CACHE:byte[]
        // invoke: java.lang.Character.getDirectionality(int):byte
    }
    <init>(java.lang.CharSequence, boolean):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->isHtml:boolean
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->length:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.CharSequence.length():int
    }
    private static getCachedDirectionality(char):byte {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->DIR_TYPE_CACHE:byte[]
        // invoke: java.lang.Character.getDirectionality(char):byte
    }
    private skipEntityBackward():byte {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // invoke: java.lang.CharSequence.charAt(int):char
    }
    private skipEntityForward():byte {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->length:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // invoke: java.lang.CharSequence.charAt(int):char
    }
    private skipTagBackward():byte {
        // registers=5, insnsUnits=64, instructions=34, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
    }
    private skipTagForward():byte {
        // registers=6, insnsUnits=65, instructions=34, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->length:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->length:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.CharSequence.charAt(int):char
    }
    dirTypeBackward():byte {
        // registers=4, insnsUnits=76, instructions=40, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->isHtml:boolean
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isLowSurrogate(char):boolean
        // invoke: java.lang.Character.codePointBefore(java.lang.CharSequence, int):int
        // invoke: java.lang.Character.charCount(int):int
        // invoke: java.lang.Character.getDirectionality(int):byte
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.getCachedDirectionality(char):byte
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.skipTagBackward():byte
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.skipEntityBackward():byte
    }
    dirTypeForward():byte {
        // registers=4, insnsUnits=74, instructions=39, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->text:java.lang.CharSequence
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->isHtml:boolean
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->lastChar:char
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.isHighSurrogate(char):boolean
        // invoke: java.lang.Character.codePointAt(java.lang.CharSequence, int):int
        // invoke: java.lang.Character.charCount(int):int
        // invoke: java.lang.Character.getDirectionality(int):byte
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.getCachedDirectionality(char):byte
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.skipTagForward():byte
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.skipEntityForward():byte
    }
    getEntryDir():int {
        // registers=9, insnsUnits=114, instructions=55, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->length:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.dirTypeForward():byte
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.dirTypeBackward():byte
    }
    getExitDir():int {
        // registers=8, insnsUnits=74, instructions=38, tries=0
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->length:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // field-ref: androidx.core.text.BidiFormatter$DirectionalityEstimator->charIndex:int
        // invoke: androidx.core.text.BidiFormatter$DirectionalityEstimator.dirTypeBackward():byte
    }
}
