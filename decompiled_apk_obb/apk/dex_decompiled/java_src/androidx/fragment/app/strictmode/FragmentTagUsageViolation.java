package androidx.fragment.app.strictmode;
// SourceFile: FragmentTagUsageViolation.kt from classes.dex
public final class FragmentTagUsageViolation extends androidx.fragment.app.strictmode.Violation {
    private final android.view.ViewGroup parentContainer;

    public <init>(androidx.fragment.app.Fragment, android.view.ViewGroup):void {
        // registers=5, insnsUnits=36, instructions=15, tries=0
        // const-string: "fragment"
        // const-string: "Attempting to use <fragment> tag to add fragment "
        // const-string: " to container "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.strictmode.FragmentTagUsageViolation->parentContainer:android.view.ViewGroup
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.strictmode.Violation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
    public final getParentContainer():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentTagUsageViolation->parentContainer:android.view.ViewGroup
    }
}
