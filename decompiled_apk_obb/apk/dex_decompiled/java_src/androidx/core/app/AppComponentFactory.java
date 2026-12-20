package androidx.core.app;
// SourceFile: AppComponentFactory.java from classes.dex
public class AppComponentFactory extends android.app.AppComponentFactory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.AppComponentFactory.<init>():void
    }
    public final instantiateActivity(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Activity {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.app.Activity
        // invoke: androidx.core.app.AppComponentFactory.instantiateActivityCompat(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Activity
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateActivityCompat(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Activity {
        // registers=4, insnsUnits=37, instructions=21, tries=1
        // const-string: "Couldn't call constructor"
        // type-ref: android.app.Activity
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.app.Activity
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final instantiateApplication(java.lang.ClassLoader, java.lang.String):android.app.Application {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.app.Application
        // invoke: androidx.core.app.AppComponentFactory.instantiateApplicationCompat(java.lang.ClassLoader, java.lang.String):android.app.Application
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateApplicationCompat(java.lang.ClassLoader, java.lang.String):android.app.Application {
        // registers=4, insnsUnits=37, instructions=21, tries=1
        // const-string: "Couldn't call constructor"
        // type-ref: android.app.Application
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.app.Application
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final instantiateProvider(java.lang.ClassLoader, java.lang.String):android.content.ContentProvider {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.content.ContentProvider
        // invoke: androidx.core.app.AppComponentFactory.instantiateProviderCompat(java.lang.ClassLoader, java.lang.String):android.content.ContentProvider
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateProviderCompat(java.lang.ClassLoader, java.lang.String):android.content.ContentProvider {
        // registers=4, insnsUnits=37, instructions=21, tries=1
        // const-string: "Couldn't call constructor"
        // type-ref: android.content.ContentProvider
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.content.ContentProvider
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final instantiateReceiver(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.content.BroadcastReceiver {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.content.BroadcastReceiver
        // invoke: androidx.core.app.AppComponentFactory.instantiateReceiverCompat(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.content.BroadcastReceiver
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateReceiverCompat(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.content.BroadcastReceiver {
        // registers=4, insnsUnits=37, instructions=21, tries=1
        // const-string: "Couldn't call constructor"
        // type-ref: android.content.BroadcastReceiver
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.content.BroadcastReceiver
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final instantiateService(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Service {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: android.app.Service
        // invoke: androidx.core.app.AppComponentFactory.instantiateServiceCompat(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Service
        // invoke: androidx.core.app.CoreComponentFactory.checkCompatWrapper(java.lang.Object):java.lang.Object
    }
    public instantiateServiceCompat(java.lang.ClassLoader, java.lang.String, android.content.Intent):android.app.Service {
        // registers=4, insnsUnits=37, instructions=21, tries=1
        // const-string: "Couldn't call constructor"
        // type-ref: android.app.Service
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: android.app.Service
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.asSubclass(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
