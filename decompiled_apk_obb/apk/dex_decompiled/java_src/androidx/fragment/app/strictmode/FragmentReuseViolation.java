package androidx.fragment.app.strictmode;
// SourceFile: FragmentReuseViolation.kt from classes.dex
public final class FragmentReuseViolation extends androidx.fragment.app.strictmode.Violation {
    private final java.lang.String previousFragmentId;

    public <init>(androidx.fragment.app.Fragment, java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=17, tries=0
        // const-string: "fragment"
        // const-string: "previousFragmentId"
        // const-string: "Attempting to reuse fragment "
        // const-string: " with previous ID "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.strictmode.FragmentReuseViolation->previousFragmentId:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.strictmode.Violation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
    public final getPreviousFragmentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentReuseViolation->previousFragmentId:java.lang.String
    }
}
