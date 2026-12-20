package androidx.appcompat.app;
// SourceFile: AppCompatViewInflater.java from classes.dex
class AppCompatViewInflater$DeclaredOnClickListener implements android.view.View$OnClickListener {
    private final android.view.View mHostView;
    private final java.lang.String mMethodName;
    private android.content.Context mResolvedContext;
    private java.lang.reflect.Method mResolvedMethod;

    public <init>(android.view.View, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mHostView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mMethodName:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private resolveMethod(android.content.Context):void {
        // registers=7, insnsUnits=139, instructions=70, tries=1
        // const-string: ""
        // const-string: " with id '"
        // const-string: "'"
        // const-string: "Could not find method "
        // const-string: "(View) in a parent or ancestor Context for android:onClick attribute defined on view "
        // type-ref: java.lang.Class[]
        // type-ref: android.view.View
        // type-ref: android.content.ContextWrapper
        // type-ref: android.content.ContextWrapper
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mMethodName:java.lang.String
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mResolvedMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mResolvedContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mHostView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mHostView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mMethodName:java.lang.String
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mHostView:android.view.View
        // invoke: android.content.Context.isRestricted():boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
        // invoke: android.view.View.getId():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourceEntryName(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onClick(android.view.View):void {
        // registers=6, insnsUnits=45, instructions=24, tries=1
        // const-string: "Could not execute method for android:onClick"
        // const-string: "Could not execute non-public method for android:onClick"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mResolvedMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mHostView:android.view.View
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mResolvedMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener->mResolvedContext:android.content.Context
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.appcompat.app.AppCompatViewInflater$DeclaredOnClickListener.resolveMethod(android.content.Context):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
