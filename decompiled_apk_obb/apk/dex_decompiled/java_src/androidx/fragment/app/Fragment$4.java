package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
class Fragment$4 extends androidx.fragment.app.FragmentContainer {
    final androidx.fragment.app.Fragment this$0;

    <init>(androidx.fragment.app.Fragment):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment$4->this$0:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentContainer.<init>():void
    }
    public onFindViewById(int):android.view.View {
        // registers=4, insnsUnits=45, instructions=21, tries=0
        // const-string: "Fragment "
        // const-string: " does not have a view"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment$4->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment$4->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment$4->this$0:androidx.fragment.app.Fragment
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onHasView():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.fragment.app.Fragment$4->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
    }
}
