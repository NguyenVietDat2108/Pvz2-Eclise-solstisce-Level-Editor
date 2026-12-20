package androidx.fragment.app;
// SourceFile: FragmentManagerNonConfig.java from classes.dex
public class FragmentManagerNonConfig {
    private final java.util.Map mChildNonConfigs;
    private final java.util.Collection mFragments;
    private final java.util.Map mViewModelStores;

    <init>(java.util.Collection, java.util.Map, java.util.Map):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerNonConfig->mFragments:java.util.Collection
        // field-ref: androidx.fragment.app.FragmentManagerNonConfig->mChildNonConfigs:java.util.Map
        // field-ref: androidx.fragment.app.FragmentManagerNonConfig->mViewModelStores:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    getChildNonConfigs():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerNonConfig->mChildNonConfigs:java.util.Map
    }
    getFragments():java.util.Collection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerNonConfig->mFragments:java.util.Collection
    }
    getViewModelStores():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerNonConfig->mViewModelStores:java.util.Map
    }
    isRetaining(androidx.fragment.app.Fragment):boolean {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentManagerNonConfig->mFragments:java.util.Collection
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
    }
}
