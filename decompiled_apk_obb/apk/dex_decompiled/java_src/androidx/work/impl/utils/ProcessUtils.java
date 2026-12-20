package androidx.work.impl.utils;
// SourceFile: ProcessUtils.java from classes.dex
public class ProcessUtils {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "ProcessUtils"
        // field-ref: androidx.work.impl.utils.ProcessUtils->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getProcessName(android.content.Context):java.lang.String {
        // registers=8, insnsUnits=157, instructions=81, tries=1
        // const-string: "android.app.ActivityThread"
        // const-string: "currentProcessName"
        // const-string: "currentActivityThread"
        // const-string: "getProcessName"
        // const-string: "Unable to check ActivityThread for processName"
        // const-string: "activity"
        // type-ref: androidx.work.impl.utils.ProcessUtils
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Throwable[]
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$RunningAppProcessInfo
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.utils.ProcessUtils->TAG:java.lang.String
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->pid:int
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->processName:java.lang.String
        // invoke: android.app.Application.getProcessName():java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.Process.myPid():int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getRunningAppProcesses():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public static isDefaultProcess(android.content.Context, androidx.work.Configuration):boolean {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // field-ref: android.content.pm.ApplicationInfo->processName:java.lang.String
        // invoke: androidx.work.impl.utils.ProcessUtils.getProcessName(android.content.Context):java.lang.String
        // invoke: androidx.work.Configuration.getDefaultProcessName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.Configuration.getDefaultProcessName():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
}
