package androidx.lifecycle;
// SourceFile: ViewModelProvider.java from classes.dex
public class ViewModelProvider$NewInstanceFactory implements androidx.lifecycle.ViewModelProvider$Factory {
    private static androidx.lifecycle.ViewModelProvider$NewInstanceFactory sInstance;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static getInstance():androidx.lifecycle.ViewModelProvider$NewInstanceFactory {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.lifecycle.ViewModelProvider$NewInstanceFactory
        // field-ref: androidx.lifecycle.ViewModelProvider$NewInstanceFactory->sInstance:androidx.lifecycle.ViewModelProvider$NewInstanceFactory
        // field-ref: androidx.lifecycle.ViewModelProvider$NewInstanceFactory->sInstance:androidx.lifecycle.ViewModelProvider$NewInstanceFactory
        // field-ref: androidx.lifecycle.ViewModelProvider$NewInstanceFactory->sInstance:androidx.lifecycle.ViewModelProvider$NewInstanceFactory
        // invoke: androidx.lifecycle.ViewModelProvider$NewInstanceFactory.<init>():void
    }
    public create(java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=6, insnsUnits=53, instructions=25, tries=1
        // const-string: "Cannot create an instance of "
        // type-ref: androidx.lifecycle.ViewModel
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.newInstance():java.lang.Object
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
    }
}
