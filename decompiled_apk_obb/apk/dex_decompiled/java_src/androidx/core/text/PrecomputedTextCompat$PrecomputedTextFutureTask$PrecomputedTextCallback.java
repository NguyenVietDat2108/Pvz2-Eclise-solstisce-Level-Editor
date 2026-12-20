package androidx.core.text;
// SourceFile: PrecomputedTextCompat.java from classes.dex
class PrecomputedTextCompat$PrecomputedTextFutureTask$PrecomputedTextCallback implements java.util.concurrent.Callable {
    private androidx.core.text.PrecomputedTextCompat$Params mParams;
    private java.lang.CharSequence mText;

    <init>(androidx.core.text.PrecomputedTextCompat$Params, java.lang.CharSequence):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$PrecomputedTextFutureTask$PrecomputedTextCallback->mParams:androidx.core.text.PrecomputedTextCompat$Params
        // field-ref: androidx.core.text.PrecomputedTextCompat$PrecomputedTextFutureTask$PrecomputedTextCallback->mText:java.lang.CharSequence
        // invoke: java.lang.Object.<init>():void
    }
    public call():androidx.core.text.PrecomputedTextCompat {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.text.PrecomputedTextCompat$PrecomputedTextFutureTask$PrecomputedTextCallback->mText:java.lang.CharSequence
        // field-ref: androidx.core.text.PrecomputedTextCompat$PrecomputedTextFutureTask$PrecomputedTextCallback->mParams:androidx.core.text.PrecomputedTextCompat$Params
        // invoke: androidx.core.text.PrecomputedTextCompat.create(java.lang.CharSequence, androidx.core.text.PrecomputedTextCompat$Params):androidx.core.text.PrecomputedTextCompat
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.text.PrecomputedTextCompat$PrecomputedTextFutureTask$PrecomputedTextCallback.call():androidx.core.text.PrecomputedTextCompat
    }
}
