package androidx.fragment.app;
// SourceFile: FragmentFactory.java from classes.dex
public class FragmentFactory {
    private static final androidx.collection.SimpleArrayMap sClassCacheMap;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.fragment.app.FragmentFactory->sClassCacheMap:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static isFragmentClass(java.lang.ClassLoader, java.lang.String):boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=1
        // type-ref: androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentFactory.loadClass(java.lang.ClassLoader, java.lang.String):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
    }
    private static loadClass(java.lang.ClassLoader, java.lang.String):java.lang.Class {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: java.lang.Class
        // field-ref: androidx.fragment.app.FragmentFactory->sClassCacheMap:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static loadFragmentClass(java.lang.ClassLoader, java.lang.String):java.lang.Class {
        // registers=5, insnsUnits=61, instructions=28, tries=1
        // const-string: "Unable to instantiate fragment "
        // const-string: ": make sure class is a valid subclass of Fragment"
        // const-string: ": make sure class name exists"
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentFactory.loadClass(java.lang.ClassLoader, java.lang.String):java.lang.Class
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
    }
    public instantiate(java.lang.ClassLoader, java.lang.String):androidx.fragment.app.Fragment {
        // registers=7, insnsUnits=128, instructions=59, tries=1
        // const-string: ": make sure class name exists, is public, and has an empty constructor that is public"
        // const-string: "Unable to instantiate fragment "
        // const-string: ": calling Fragment constructor caused an exception"
        // const-string: ": could not find Fragment constructor"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.Fragment$InstantiationException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.FragmentFactory.loadFragmentClass(java.lang.ClassLoader, java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.Fragment$InstantiationException.<init>(java.lang.String, java.lang.Exception):void
    }
}
