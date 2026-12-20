package androidx.fragment.app.strictmode;
// SourceFile: FragmentStrictMode.kt from classes.dex
public final class FragmentStrictMode {
    public static final androidx.fragment.app.strictmode.FragmentStrictMode INSTANCE;
    private static final java.lang.String TAG;
    private static androidx.fragment.app.strictmode.FragmentStrictMode$Policy defaultPolicy;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->LAX:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->defaultPolicy:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy {
        // registers=4, insnsUnits=44, instructions=22, tries=0
        // const-string: "declaringFragment.parentFragmentManager"
        // const-string: "fragmentManager.strictModePolicy!!"
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->defaultPolicy:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.getStrictModePolicy():androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.FragmentManager.getStrictModePolicy():androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.getParentFragment():androidx.fragment.app.Fragment
    }
    private final handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void {
        // registers=8, insnsUnits=73, instructions=35, tries=0
        // const-string: "Policy violation in "
        // const-string: "FragmentStrictMode"
        // type-ref: java.lang.Throwable
        // type-ref: androidx.fragment.app.strictmode.-$$Lambda$FragmentStrictMode$3GEKar9k4mm28McDHO-XTHzF5lU
        // type-ref: androidx.fragment.app.strictmode.-$$Lambda$FragmentStrictMode$ujbeN2H_kHMJp2XfgBvtZfltiz0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->PENALTY_LOG:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->PENALTY_DEATH:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: androidx.fragment.app.strictmode.Violation.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.stringPlus(java.lang.String, java.lang.Object):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getListener$fragment_release():androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener
        // invoke: androidx.fragment.app.strictmode.-$$Lambda$FragmentStrictMode$3GEKar9k4mm28McDHO-XTHzF5lU.<init>(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.runOnHostThread(androidx.fragment.app.Fragment, java.lang.Runnable):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: androidx.fragment.app.strictmode.-$$Lambda$FragmentStrictMode$ujbeN2H_kHMJp2XfgBvtZfltiz0.<init>(java.lang.String, androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.runOnHostThread(androidx.fragment.app.Fragment, java.lang.Runnable):void
    }
    private static final handlePolicyViolation$lambda-0(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "$policy"
        // const-string: "$violation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getListener$fragment_release():androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener.onViolation(androidx.fragment.app.strictmode.Violation):void
    }
    private static final handlePolicyViolation$lambda-1(java.lang.String, androidx.fragment.app.strictmode.Violation):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "$violation"
        // const-string: "Policy violation with PENALTY_DEATH in "
        // const-string: "FragmentStrictMode"
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.stringPlus(java.lang.String, java.lang.Object):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static lambda$3GEKar9k4mm28McDHO-XTHzF5lU(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation$lambda-0(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static lambda$ujbeN2H_kHMJp2XfgBvtZfltiz0(java.lang.String, androidx.fragment.app.strictmode.Violation):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation$lambda-1(java.lang.String, androidx.fragment.app.strictmode.Violation):void
    }
    private final logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "StrictMode violation in "
        // const-string: "FragmentManager"
        // type-ref: java.lang.Throwable
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: androidx.fragment.app.strictmode.Violation.getFragment():androidx.fragment.app.Fragment
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.stringPlus(java.lang.String, java.lang.Object):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static final onFragmentReuse(androidx.fragment.app.Fragment, java.lang.String):void {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: "fragment"
        // const-string: "previousFragmentId"
        // type-ref: androidx.fragment.app.strictmode.FragmentReuseViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_FRAGMENT_REUSE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.FragmentReuseViolation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onFragmentTagUsage(androidx.fragment.app.Fragment, android.view.ViewGroup):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "fragment"
        // type-ref: androidx.fragment.app.strictmode.FragmentTagUsageViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_FRAGMENT_TAG_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.FragmentTagUsageViolation.<init>(androidx.fragment.app.Fragment, android.view.ViewGroup):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onGetRetainInstanceUsage(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "fragment"
        // type-ref: androidx.fragment.app.strictmode.GetRetainInstanceUsageViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_RETAIN_INSTANCE_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.GetRetainInstanceUsageViolation.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onGetTargetFragmentRequestCodeUsage(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "fragment"
        // type-ref: androidx.fragment.app.strictmode.GetTargetFragmentRequestCodeUsageViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_TARGET_FRAGMENT_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.GetTargetFragmentRequestCodeUsageViolation.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onGetTargetFragmentUsage(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "fragment"
        // type-ref: androidx.fragment.app.strictmode.GetTargetFragmentUsageViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_TARGET_FRAGMENT_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.GetTargetFragmentUsageViolation.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onSetRetainInstanceUsage(androidx.fragment.app.Fragment):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "fragment"
        // type-ref: androidx.fragment.app.strictmode.SetRetainInstanceUsageViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_RETAIN_INSTANCE_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.SetRetainInstanceUsageViolation.<init>(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onSetTargetFragmentUsage(androidx.fragment.app.Fragment, androidx.fragment.app.Fragment, int):void {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: "violatingFragment"
        // const-string: "targetFragment"
        // type-ref: androidx.fragment.app.strictmode.SetTargetFragmentUsageViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_TARGET_FRAGMENT_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.SetTargetFragmentUsageViolation.<init>(androidx.fragment.app.Fragment, androidx.fragment.app.Fragment, int):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onSetUserVisibleHint(androidx.fragment.app.Fragment, boolean):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "fragment"
        // type-ref: androidx.fragment.app.strictmode.SetUserVisibleHintViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_SET_USER_VISIBLE_HINT:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.SetUserVisibleHintViolation.<init>(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public static final onWrongFragmentContainer(androidx.fragment.app.Fragment, android.view.ViewGroup):void {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: "fragment"
        // const-string: "container"
        // type-ref: androidx.fragment.app.strictmode.WrongFragmentContainerViolation
        // type-ref: androidx.fragment.app.strictmode.Violation
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->INSTANCE:androidx.fragment.app.strictmode.FragmentStrictMode
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_WRONG_FRAGMENT_CONTAINER:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.WrongFragmentContainerViolation.<init>(androidx.fragment.app.Fragment, android.view.ViewGroup):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getFlags$fragment_release():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    private final runOnHostThread(androidx.fragment.app.Fragment, java.lang.Runnable):void {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // const-string: "fragment.parentFragmentManager.host.handler"
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.Fragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getHandler():android.os.Handler
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Runnable.run():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.lang.Runnable.run():void
    }
    private final shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean {
        // registers=6, insnsUnits=47, instructions=27, tries=0
        // type-ref: java.util.Set
        // type-ref: androidx.fragment.app.strictmode.Violation
        // type-ref: java.lang.Iterable
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.getMAllowedViolations$fragment_release():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: kotlin.collections.CollectionsKt.contains(java.lang.Iterable, java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final getDefaultPolicy():androidx.fragment.app.strictmode.FragmentStrictMode$Policy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->defaultPolicy:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
    }
    public final onPolicyViolation(androidx.fragment.app.strictmode.Violation):void {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // const-string: "violation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.logIfDebuggingEnabled(androidx.fragment.app.strictmode.Violation):void
        // invoke: androidx.fragment.app.strictmode.Violation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.getNearestPolicy(androidx.fragment.app.Fragment):androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.shouldHandlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, java.lang.Class, java.lang.Class):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.handlePolicyViolation(androidx.fragment.app.strictmode.FragmentStrictMode$Policy, androidx.fragment.app.strictmode.Violation):void
    }
    public final setDefaultPolicy(androidx.fragment.app.strictmode.FragmentStrictMode$Policy):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "<set-?>"
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode->defaultPolicy:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
}
