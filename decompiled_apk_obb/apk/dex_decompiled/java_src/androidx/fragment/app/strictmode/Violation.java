package androidx.fragment.app.strictmode;
// SourceFile: Violation.kt from classes.dex
public abstract class Violation extends java.lang.RuntimeException {
    private final androidx.fragment.app.Fragment fragment;

    public <init>(androidx.fragment.app.Fragment, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "fragment"
        // field-ref: androidx.fragment.app.strictmode.Violation->fragment:androidx.fragment.app.Fragment
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public <init>(androidx.fragment.app.Fragment, java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.strictmode.Violation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
    public final getFragment():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.Violation->fragment:androidx.fragment.app.Fragment
    }
}
