package androidx.fragment.app;
// SourceFile: FragmentContainer.java from classes.dex
public abstract class FragmentContainer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public instantiate(android.content.Context, java.lang.String, android.os.Bundle):androidx.fragment.app.Fragment {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.Fragment.instantiate(android.content.Context, java.lang.String, android.os.Bundle):androidx.fragment.app.Fragment
    }
    public abstract onFindViewById(int):android.view.View {
    }
    public abstract onHasView():boolean {
    }
}
