package androidx.core.view;
// SourceFile: LayoutInflaterCompat.java from classes.dex
class LayoutInflaterCompat$Factory2Wrapper implements android.view.LayoutInflater$Factory2 {
    final androidx.core.view.LayoutInflaterFactory mDelegateFactory;

    <init>(androidx.core.view.LayoutInflaterFactory):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper->mDelegateFactory:androidx.core.view.LayoutInflaterFactory
        // invoke: java.lang.Object.<init>():void
    }
    public onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper->mDelegateFactory:androidx.core.view.LayoutInflaterFactory
        // invoke: androidx.core.view.LayoutInflaterFactory.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    public onCreateView(java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=6, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper->mDelegateFactory:androidx.core.view.LayoutInflaterFactory
        // invoke: androidx.core.view.LayoutInflaterFactory.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=36, instructions=16, tries=0
        // const-string: "{"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper->mDelegateFactory:androidx.core.view.LayoutInflaterFactory
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
