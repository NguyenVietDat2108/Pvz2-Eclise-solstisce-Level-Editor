package androidx.fragment.app;
// SourceFile: FragmentTransition.java from classes.dex
class FragmentTransition {
    static final androidx.fragment.app.FragmentTransitionImpl PLATFORM_IMPL;
    static final androidx.fragment.app.FragmentTransitionImpl SUPPORT_IMPL;

    static <clinit>():void {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: androidx.fragment.app.FragmentTransitionCompat21
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.fragment.app.FragmentTransition->PLATFORM_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransition->SUPPORT_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // invoke: androidx.fragment.app.FragmentTransitionCompat21.<init>():void
        // invoke: androidx.fragment.app.FragmentTransition.resolveSupportImpl():androidx.fragment.app.FragmentTransitionImpl
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static callSharedElementStartEnd(androidx.fragment.app.Fragment, androidx.fragment.app.Fragment, boolean, androidx.collection.ArrayMap, boolean):void {
        // registers=8, insnsUnits=66, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: android.view.View
        // invoke: androidx.fragment.app.Fragment.getEnterTransitionCallback():androidx.core.app.SharedElementCallback
        // invoke: androidx.fragment.app.Fragment.getEnterTransitionCallback():androidx.core.app.SharedElementCallback
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.keyAt(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.app.SharedElementCallback.onSharedElementStart(java.util.List, java.util.List, java.util.List):void
        // invoke: androidx.core.app.SharedElementCallback.onSharedElementEnd(java.util.List, java.util.List, java.util.List):void
    }
    static findKeyForValue(androidx.collection.ArrayMap, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.keyAt(int):java.lang.Object
    }
    private static resolveSupportImpl():androidx.fragment.app.FragmentTransitionImpl {
        // registers=3, insnsUnits=24, instructions=14, tries=1
        // const-string: "androidx.transition.FragmentTransitionSupport"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.fragment.app.FragmentTransitionImpl
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
    }
    static retainValues(androidx.collection.ArrayMap, androidx.collection.ArrayMap):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.removeAt(int):java.lang.Object
    }
    static setViewVisibility(java.util.ArrayList, int):void {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: android.view.View
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.view.View.setVisibility(int):void
    }
    static supportsTransition():boolean {
        // registers=1, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentTransition->PLATFORM_IMPL:androidx.fragment.app.FragmentTransitionImpl
        // field-ref: androidx.fragment.app.FragmentTransition->SUPPORT_IMPL:androidx.fragment.app.FragmentTransitionImpl
    }
}
