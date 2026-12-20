package androidx.fragment.app.strictmode;
// SourceFile: GetTargetFragmentRequestCodeUsageViolation.kt from classes.dex
public final class GetTargetFragmentRequestCodeUsageViolation extends androidx.fragment.app.strictmode.TargetFragmentUsageViolation {
    public <init>(androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "fragment"
        // const-string: "Attempting to get target request code from fragment "
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.stringPlus(java.lang.String, java.lang.Object):java.lang.String
        // invoke: androidx.fragment.app.strictmode.TargetFragmentUsageViolation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
}
