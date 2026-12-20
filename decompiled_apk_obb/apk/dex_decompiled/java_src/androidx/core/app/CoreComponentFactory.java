package androidx.core.app;
// SourceFile: CoreComponentFactory.java from classes.dex
public class CoreComponentFactory extends android.app.AppComponentFactory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.AppComponentFactory.<init>():void
    }
    static checkCompatWrapper(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // type-ref: androidx.core.app.CoreComponentFactory$CompatWrapped
        // type-ref: androidx.core.app.CoreComponentFactory$CompatWrapped
        // invoke: androidx.core.app.CoreComponentFactory$CompatWrapped.getWrapper():java.lang.Object
    }
    public instantiateActivity(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Activity {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.app.Activity
        // invoke: android.app.AppComponentFactory.instantiateActivity(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Activity
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateApplication(java.lang.ClassLoader, java.lang.String):android.app.Application {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.app.Application
        // invoke: android.app.AppComponentFactory.instantiateApplication(java.lang.ClassLoader, java.lang.String):android.app.Application
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateProvider(java.lang.ClassLoader, java.lang.String):android.content.ContentProvider {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.content.ContentProvider
        // invoke: android.app.AppComponentFactory.instantiateProvider(java.lang.ClassLoader, java.lang.String):android.content.ContentProvider
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateReceiver(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.content.BroadcastReceiver {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.content.BroadcastReceiver
        // invoke: android.app.AppComponentFactory.instantiateReceiver(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.content.BroadcastReceiver
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateService(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Service {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.app.Service
        // invoke: android.app.AppComponentFactory.instantiateService(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Service
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
}
