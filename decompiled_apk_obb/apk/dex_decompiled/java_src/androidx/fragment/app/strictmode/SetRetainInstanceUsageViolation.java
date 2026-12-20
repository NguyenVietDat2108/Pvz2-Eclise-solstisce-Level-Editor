package androidx.fragment.app.strictmode;
// SourceFile: SetRetainInstanceUsageViolation.kt from classes.dex
public final class SetRetainInstanceUsageViolation extends androidx.fragment.app.strictmode.RetainInstanceUsageViolation {
    public <init>(androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "fragment"
        // const-string: "Attempting to set retain instance for fragment "
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.stringPlus(java.lang.String, java.lang.Object):java.lang.String
        // invoke: androidx.fragment.app.strictmode.RetainInstanceUsageViolation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
}
