package androidx.lifecycle;
// SourceFile: ViewModelProvider.java from classes.dex
public class ViewModelProvider$AndroidViewModelFactory extends androidx.lifecycle.ViewModelProvider$NewInstanceFactory {
    private static androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory sInstance;
    private android.app.Application mApplication;

    public <init>(android.app.Application):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory->mApplication:android.app.Application
        // invoke: androidx.lifecycle.ViewModelProvider$NewInstanceFactory.<init>():void
    }
    public static getInstance(android.app.Application):androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory
        // field-ref: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory->sInstance:androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory
        // field-ref: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory->sInstance:androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory
        // field-ref: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory->sInstance:androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory
        // invoke: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory.<init>(android.app.Application):void
    }
    public create(java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=7, insnsUnits=128, instructions=62, tries=1
        // const-string: "Cannot create an instance of "
        // type-ref: androidx.lifecycle.AndroidViewModel
        // type-ref: java.lang.Class[]
        // type-ref: android.app.Application
        // type-ref: java.lang.Object[]
        // type-ref: androidx.lifecycle.ViewModel
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.ViewModelProvider$AndroidViewModelFactory->mApplication:android.app.Application
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: androidx.lifecycle.ViewModelProvider$NewInstanceFactory.create(java.lang.Class):androidx.lifecycle.ViewModel
    }
}
