package androidx.appcompat.view;
// SourceFile: SupportMenuInflater.java from classes.dex
class SupportMenuInflater$InflatedOnMenuItemClickListener implements android.view.MenuItem$OnMenuItemClickListener {
    private static final java.lang.Class[] PARAM_TYPES;
    private java.lang.reflect.Method mMethod;
    private java.lang.Object mRealOwner;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: android.view.MenuItem
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->PARAM_TYPES:java.lang.Class[]
    }
    public <init>(java.lang.Object, java.lang.String):void {
        // registers=7, insnsUnits=57, instructions=26, tries=1
        // const-string: "Couldn't resolve menu item onClick handler "
        // const-string: " in class "
        // type-ref: android.view.InflateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->mRealOwner:java.lang.Object
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->PARAM_TYPES:java.lang.Class[]
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->mMethod:java.lang.reflect.Method
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.view.InflateException.<init>(java.lang.String):void
        // invoke: android.view.InflateException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public onMenuItemClick(android.view.MenuItem):boolean {
        // registers=7, insnsUnits=50, instructions=27, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->mMethod:java.lang.reflect.Method
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->mMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->mRealOwner:java.lang.Object
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->mMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.view.SupportMenuInflater$InflatedOnMenuItemClickListener->mRealOwner:java.lang.Object
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
