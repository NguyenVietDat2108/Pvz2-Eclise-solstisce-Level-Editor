package androidx.fragment.app.strictmode;
// SourceFile: WrongFragmentContainerViolation.kt from classes.dex
public final class WrongFragmentContainerViolation extends androidx.fragment.app.strictmode.Violation {
    private final android.view.ViewGroup container;

    public <init>(androidx.fragment.app.Fragment, android.view.ViewGroup):void {
        // registers=5, insnsUnits=46, instructions=19, tries=0
        // const-string: "fragment"
        // const-string: "container"
        // const-string: "Attempting to add fragment "
        // const-string: " to container "
        // const-string: " which is not a FragmentContainerView"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.strictmode.WrongFragmentContainerViolation->container:android.view.ViewGroup
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.strictmode.Violation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
    public final getContainer():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.WrongFragmentContainerViolation->container:android.view.ViewGroup
    }
}
