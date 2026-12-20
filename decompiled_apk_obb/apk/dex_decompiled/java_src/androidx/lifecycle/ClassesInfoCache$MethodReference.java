package androidx.lifecycle;
// SourceFile: ClassesInfoCache.java from classes.dex
final class ClassesInfoCache$MethodReference {
    final int mCallType;
    final java.lang.reflect.Method mMethod;

    <init>(int, java.lang.reflect.Method):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mCallType:int
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=23, tries=0
        // type-ref: androidx.lifecycle.ClassesInfoCache$MethodReference
        // type-ref: androidx.lifecycle.ClassesInfoCache$MethodReference
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mCallType:int
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mCallType:int
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mCallType:int
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    invokeCallback(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, java.lang.Object):void {
        // registers=8, insnsUnits=62, instructions=34, tries=1
        // const-string: "Failed to call observer method"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mCallType:int
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // field-ref: androidx.lifecycle.ClassesInfoCache$MethodReference->mMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
