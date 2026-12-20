package androidx.fragment.app.strictmode;
// SourceFile: SetTargetFragmentUsageViolation.kt from classes.dex
public final class SetTargetFragmentUsageViolation extends androidx.fragment.app.strictmode.TargetFragmentUsageViolation {
    private final int requestCode;
    private final androidx.fragment.app.Fragment targetFragment;

    public <init>(androidx.fragment.app.Fragment, androidx.fragment.app.Fragment, int):void {
        // registers=6, insnsUnits=51, instructions=21, tries=0
        // const-string: "fragment"
        // const-string: "targetFragment"
        // const-string: "Attempting to set target fragment "
        // const-string: " with request code "
        // const-string: " for fragment "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.strictmode.SetTargetFragmentUsageViolation->targetFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.strictmode.SetTargetFragmentUsageViolation->requestCode:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.strictmode.TargetFragmentUsageViolation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
    public final getRequestCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.SetTargetFragmentUsageViolation->requestCode:int
    }
    public final getTargetFragment():androidx.fragment.app.Fragment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.SetTargetFragmentUsageViolation->targetFragment:androidx.fragment.app.Fragment
    }
}
