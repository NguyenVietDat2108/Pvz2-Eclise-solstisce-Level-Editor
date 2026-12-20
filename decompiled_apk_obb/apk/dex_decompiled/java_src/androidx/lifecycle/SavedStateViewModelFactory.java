package androidx.lifecycle;
// SourceFile: SavedStateViewModelFactory.java from classes.dex
public final class SavedStateViewModelFactory extends androidx.lifecycle.ViewModelProvider$KeyedFactory {
    private static final java.lang.Class[] ANDROID_VIEWMODEL_SIGNATURE;
    private static final java.lang.Class[] VIEWMODEL_SIGNATURE;
    private final android.app.Application mApplication;
    private final android.os.Bundle mDefaultArgs;
    private final androidx.lifecycle.ViewModelProvider$Factory mFactory;
    private final androidx.lifecycle.Lifecycle mLifecycle;
    private final androidx.savedstate.SavedStateRegistry mSavedStateRegistry;

    static <clinit>():void {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: android.app.Application
        // type-ref: androidx.lifecycle.SavedStateHandle
        // type-ref: java.lang.Class[]
        // type-ref: androidx.lifecycle.SavedStateHandle
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->ANDROID_VIEWMODEL_SIGNATURE:java.lang.Class[]
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->VIEWMODEL_SIGNATURE:java.lang.Class[]
    }
    public <init>(android.app.Application, androidx.savedstate.SavedStateRegistryOwner):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.lifecycle.SavedStateViewModelFactory.<init>(android.app.Application, androidx.savedstate.SavedStateRegistryOwner, android.os.Bundle):void
    }
    public <init>(android.app.Application, androidx.savedstate.SavedStateRegistryOwner, android.os.Bundle):void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mSavedStateRegistry:androidx.savedstate.SavedStateRegistry
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mDefaultArgs:android.os.Bundle
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mApplication:android.app.Application
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mFactory:androidx.lifecycle.ViewModelProvider$Factory
        // invoke: androidx.lifecycle.ViewModelProvider$KeyedFactory.<init>():void
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getSavedStateRegistry():androidx.savedstate.SavedStateRegistry
        // invoke: androidx.savedstate.SavedStateRegistryOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory.getInstance(android.app.Application):androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory
        // invoke: androidx.lifecycle.ViewModelProvider$NewInstanceFactory.getInstance():androidx.lifecycle.ViewModelProvider$NewInstanceFactory
    }
    private static findMatchingConstructor(java.lang.Class, java.lang.Class[]):java.lang.reflect.Constructor {
        // registers=6, insnsUnits=26, instructions=16, tries=0
        // invoke: java.lang.Class.getConstructors():java.lang.reflect.Constructor[]
        // invoke: java.lang.reflect.Constructor.getParameterTypes():java.lang.Class[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public create(java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Local and anonymous classes can not be ViewModels"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: androidx.lifecycle.SavedStateViewModelFactory.create(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public create(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=8, insnsUnits=171, instructions=85, tries=1
        // const-string: "androidx.lifecycle.savedstate.vm.tag"
        // const-string: "An exception happened in constructor of "
        // const-string: "A "
        // const-string: " cannot be instantiated."
        // const-string: "Failed to access "
        // type-ref: androidx.lifecycle.AndroidViewModel
        // type-ref: java.lang.Object[]
        // type-ref: androidx.lifecycle.ViewModel
        // type-ref: java.lang.Object[]
        // type-ref: androidx.lifecycle.ViewModel
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mApplication:android.app.Application
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->ANDROID_VIEWMODEL_SIGNATURE:java.lang.Class[]
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->VIEWMODEL_SIGNATURE:java.lang.Class[]
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mFactory:androidx.lifecycle.ViewModelProvider$Factory
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mSavedStateRegistry:androidx.savedstate.SavedStateRegistry
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mDefaultArgs:android.os.Bundle
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mApplication:android.app.Application
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: androidx.lifecycle.SavedStateViewModelFactory.findMatchingConstructor(java.lang.Class, java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: androidx.lifecycle.SavedStateViewModelFactory.findMatchingConstructor(java.lang.Class, java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: androidx.lifecycle.ViewModelProvider$Factory.create(java.lang.Class):androidx.lifecycle.ViewModel
        // invoke: androidx.lifecycle.SavedStateHandleController.create(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle, java.lang.String, android.os.Bundle):androidx.lifecycle.SavedStateHandleController
        // invoke: androidx.lifecycle.SavedStateHandleController.getHandle():androidx.lifecycle.SavedStateHandle
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.lifecycle.SavedStateHandleController.getHandle():androidx.lifecycle.SavedStateHandle
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.lifecycle.ViewModel.setTagIfAbsent(java.lang.String, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    onRequery(androidx.lifecycle.ViewModel):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mSavedStateRegistry:androidx.savedstate.SavedStateRegistry
        // field-ref: androidx.lifecycle.SavedStateViewModelFactory->mLifecycle:androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.SavedStateHandleController.attachHandleIfNeeded(androidx.lifecycle.ViewModel, androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void
    }
}
