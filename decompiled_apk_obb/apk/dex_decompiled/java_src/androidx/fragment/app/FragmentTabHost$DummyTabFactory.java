package androidx.fragment.app;
// SourceFile: FragmentTabHost.java from classes.dex
class FragmentTabHost$DummyTabFactory implements android.widget.TabHost$TabContentFactory {
    private final android.content.Context mContext;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost$DummyTabFactory->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public createTabContent(java.lang.String):android.view.View {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.fragment.app.FragmentTabHost$DummyTabFactory->mContext:android.content.Context
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.view.View.setMinimumWidth(int):void
        // invoke: android.view.View.setMinimumHeight(int):void
    }
}
