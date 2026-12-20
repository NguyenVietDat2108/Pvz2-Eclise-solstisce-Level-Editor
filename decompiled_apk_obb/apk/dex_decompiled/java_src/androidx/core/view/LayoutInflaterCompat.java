package androidx.core.view;
// SourceFile: LayoutInflaterCompat.java from classes.dex
public final class LayoutInflaterCompat {
    private static final java.lang.String TAG;
    private static boolean sCheckedField;
    private static java.lang.reflect.Field sLayoutInflaterFactory2Field;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static forceSetFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void {
        // registers=8, insnsUnits=88, instructions=41, tries=2
        // const-string: "; inflation may have unexpected results."
        // const-string: "LayoutInflaterCompatHC"
        // const-string: "mFactory2"
        // const-string: "forceSetFactory2 Could not find field 'mFactory2' on class "
        // const-string: "forceSetFactory2 could not set the Factory2 on LayoutInflater "
        // type-ref: android.view.LayoutInflater
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.LayoutInflater
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.LayoutInflaterCompat->sCheckedField:boolean
        // field-ref: androidx.core.view.LayoutInflaterCompat->sLayoutInflaterFactory2Field:java.lang.reflect.Field
        // field-ref: androidx.core.view.LayoutInflaterCompat->sCheckedField:boolean
        // field-ref: androidx.core.view.LayoutInflaterCompat->sLayoutInflaterFactory2Field:java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static getFactory(android.view.LayoutInflater):androidx.core.view.LayoutInflaterFactory {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // type-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper
        // type-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper
        // field-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper->mDelegateFactory:androidx.core.view.LayoutInflaterFactory
        // invoke: android.view.LayoutInflater.getFactory():android.view.LayoutInflater$Factory
    }
    public static setFactory(android.view.LayoutInflater, androidx.core.view.LayoutInflaterFactory):void {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // type-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper
        // type-ref: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper
        // type-ref: android.view.LayoutInflater$Factory2
        // type-ref: android.view.LayoutInflater$Factory2
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper.<init>(androidx.core.view.LayoutInflaterFactory):void
        // invoke: android.view.LayoutInflater.setFactory2(android.view.LayoutInflater$Factory2):void
        // invoke: androidx.core.view.LayoutInflaterCompat$Factory2Wrapper.<init>(androidx.core.view.LayoutInflaterFactory):void
        // invoke: android.view.LayoutInflater.setFactory2(android.view.LayoutInflater$Factory2):void
        // invoke: android.view.LayoutInflater.getFactory():android.view.LayoutInflater$Factory
        // invoke: androidx.core.view.LayoutInflaterCompat.forceSetFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void
        // invoke: androidx.core.view.LayoutInflaterCompat.forceSetFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void
    }
    public static setFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: android.view.LayoutInflater$Factory2
        // type-ref: android.view.LayoutInflater$Factory2
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.LayoutInflater.setFactory2(android.view.LayoutInflater$Factory2):void
        // invoke: android.view.LayoutInflater.getFactory():android.view.LayoutInflater$Factory
        // invoke: androidx.core.view.LayoutInflaterCompat.forceSetFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void
        // invoke: androidx.core.view.LayoutInflaterCompat.forceSetFactory2(android.view.LayoutInflater, android.view.LayoutInflater$Factory2):void
    }
}
