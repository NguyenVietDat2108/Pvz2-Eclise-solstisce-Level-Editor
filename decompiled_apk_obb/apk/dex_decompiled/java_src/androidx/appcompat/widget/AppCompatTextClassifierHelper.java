package androidx.appcompat.widget;
// SourceFile: AppCompatTextClassifierHelper.java from classes.dex
final class AppCompatTextClassifierHelper {
    private android.view.textclassifier.TextClassifier mTextClassifier;
    private android.widget.TextView mTextView;

    <init>(android.widget.TextView):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.widget.AppCompatTextClassifierHelper->mTextView:android.widget.TextView
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public getTextClassifier():android.view.textclassifier.TextClassifier {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: android.view.textclassifier.TextClassificationManager
        // type-ref: android.view.textclassifier.TextClassificationManager
        // field-ref: androidx.appcompat.widget.AppCompatTextClassifierHelper->mTextClassifier:android.view.textclassifier.TextClassifier
        // field-ref: androidx.appcompat.widget.AppCompatTextClassifierHelper->mTextView:android.widget.TextView
        // field-ref: android.view.textclassifier.TextClassifier->NO_OP:android.view.textclassifier.TextClassifier
        // invoke: android.widget.TextView.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.view.textclassifier.TextClassificationManager.getTextClassifier():android.view.textclassifier.TextClassifier
    }
    public setTextClassifier(android.view.textclassifier.TextClassifier):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatTextClassifierHelper->mTextClassifier:android.view.textclassifier.TextClassifier
    }
}
