package androidx.lifecycle;
// SourceFile: ViewModelProvider.java from classes.dex
abstract class ViewModelProvider$KeyedFactory extends androidx.lifecycle.ViewModelProvider$OnRequeryFactory implements androidx.lifecycle.ViewModelProvider$Factory {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.lifecycle.ViewModelProvider$OnRequeryFactory.<init>():void
    }
    public create(java.lang.Class):androidx.lifecycle.ViewModel {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "create(String, Class<?>) must be called on implementaions of KeyedFactory"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public abstract create(java.lang.String, java.lang.Class):androidx.lifecycle.ViewModel {
    }
}
