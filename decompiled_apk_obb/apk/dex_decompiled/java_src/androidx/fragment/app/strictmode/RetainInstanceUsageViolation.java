package androidx.fragment.app.strictmode;
// SourceFile: RetainInstanceUsageViolation.kt from classes.dex
public abstract class RetainInstanceUsageViolation extends androidx.fragment.app.strictmode.Violation {
    public <init>(androidx.fragment.app.Fragment, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "fragment"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.Violation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
    public <init>(androidx.fragment.app.Fragment, java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.strictmode.RetainInstanceUsageViolation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
}
