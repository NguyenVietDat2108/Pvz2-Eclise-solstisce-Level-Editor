package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$1 implements java.lang.Thread$UncaughtExceptionHandler {
    final java.lang.Thread$UncaughtExceptionHandler val$defHandler;

    <init>(java.lang.Thread$UncaughtExceptionHandler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$1->val$defHandler:java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Object.<init>():void
    }
    private shouldWrapException(java.lang.Throwable):boolean {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // const-string: "drawable"
        // const-string: "Drawable"
        // type-ref: android.content.res.Resources$NotFoundException
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public uncaughtException(java.lang.Thread, java.lang.Throwable):void {
        // registers=6, insnsUnits=58, instructions=26, tries=0
        // const-string: ". If the resource you are trying to use is a vector resource, you may be referencing it in an unsupported way. See AppCompatDelegate.setCompatVectorFromResourcesEnabled() for more info."
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$1->val$defHandler:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$1->val$defHandler:java.lang.Thread$UncaughtExceptionHandler
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$1.shouldWrapException(java.lang.Throwable):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
        // invoke: java.lang.Throwable.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.lang.Throwable.setStackTrace(java.lang.StackTraceElement[]):void
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
    }
}
