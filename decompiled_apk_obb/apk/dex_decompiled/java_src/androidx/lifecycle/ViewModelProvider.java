package androidx.lifecycle;
// SourceFile: ViewModelProvider.java from classes.dex
public class ViewModelProvider {
    private static final java.lang.String DEFAULT_KEY;
    private final androidx.lifecycle.ViewModelProvider$Factory mFactory;
    private final androidx.lifecycle.ViewModelStore mViewModelStore;

    public <init>(androidx.lifecycle.ViewModelStore, androidx.lifecycle.ViewModelProvider$Factory):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.ViewModelProvider->mFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.lifecycle.ViewModelProvider->mViewModelStore:androidx.lifecycle.ViewModelStore
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(androidx.lifecycle.ViewModelStoreOwner):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.lifecycle.HasDefaultViewModelProviderFactory
        // type-ref: androidx.lifecycle.HasDefaultViewModelProviderFactory
        // invoke: androidx.lifecycle.ViewModelStoreOwner.getViewModelStore():androidx.lifecycle.ViewModelStore
        // invoke: androidx.lifecycle.HasDefaultViewModelProviderFactory.getDefaultViewModelProviderFactory():androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.lifecycle.ViewModelProvider$NewInstanceFactory.getInstance():androidx.lifecycle.ViewModelProvider$NewInstanceFactory
        // invoke: androidx.lifecycle.ViewModelProvider.<init>(androidx.lifecycle.ViewModelStore, androidx.lifecycle.ViewModelProvider$Factory):void
    }
    public <init>(androidx.lifecycle.ViewModelStoreOwner, androidx.lifecycle.ViewModelProvider$Factory):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.lifecycle.ViewModelStoreOwner.getViewModelStore():androidx.lifecycle.ViewModelStore
        // invoke: androidx.lifecycle.ViewModelProvider.<init>(androidx.lifecycle.ViewModelStore, androidx.lifecycle.ViewModelProvider$Factory):void
    }
    public get(java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: "androidx.lifecycle.ViewModelProvider.DefaultKey:"
        // const-string: "Local and anonymous classes can not be ViewModels"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.lifecycle.ViewModelProvider.get(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public get(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // type-ref: androidx.lifecycle.ViewModelProvider$OnRequeryFactory
        // type-ref: androidx.lifecycle.ViewModelProvider$OnRequeryFactory
        // type-ref: androidx.lifecycle.ViewModelProvider$KeyedFactory
        // type-ref: androidx.lifecycle.ViewModelProvider$KeyedFactory
        // field-ref: androidx.lifecycle.ViewModelProvider->mViewModelStore:androidx.lifecycle.ViewModelStore
        // field-ref: androidx.lifecycle.ViewModelProvider->mFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.lifecycle.ViewModelProvider->mFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.lifecycle.ViewModelProvider->mViewModelStore:androidx.lifecycle.ViewModelStore
        // invoke: androidx.lifecycle.ViewModelStore.get(java.lang.String):androidx.lifecycle.ViewModel
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: androidx.lifecycle.ViewModelProvider$OnRequeryFactory.onRequery(androidx.lifecycle.ViewModel):void
        // invoke: androidx.lifecycle.ViewModelProvider$KeyedFactory.create(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel
        // invoke: androidx.lifecycle.ViewModelProvider$Factory.create(java.lang.Class):androidx.lifecycle.ViewModel
        // invoke: androidx.lifecycle.ViewModelStore.put(java.lang.String, androidx.lifecycle.ViewModel):void
    }
}
