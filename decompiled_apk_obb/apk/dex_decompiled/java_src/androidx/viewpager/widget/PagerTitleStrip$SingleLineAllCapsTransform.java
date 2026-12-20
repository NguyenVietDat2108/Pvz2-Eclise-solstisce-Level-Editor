package androidx.viewpager.widget;
// SourceFile: PagerTitleStrip.java from classes.dex
class PagerTitleStrip$SingleLineAllCapsTransform extends android.text.method.SingleLineTransformationMethod {
    private java.util.Locale mLocale;

    <init>(android.content.Context):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$SingleLineAllCapsTransform->mLocale:java.util.Locale
        // invoke: android.text.method.SingleLineTransformationMethod.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public getTransformation(java.lang.CharSequence, android.view.View):java.lang.CharSequence {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.viewpager.widget.PagerTitleStrip$SingleLineAllCapsTransform->mLocale:java.util.Locale
        // invoke: android.text.method.SingleLineTransformationMethod.getTransformation(java.lang.CharSequence, android.view.View):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
    }
}
