package okhttp3.internal;
// SourceFile: NamedRunnable.java from classes2.dex
public abstract class NamedRunnable implements java.lang.Runnable {
    protected final java.lang.String name;

    public <init>(java.lang.String, java.lang.Object[]):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.NamedRunnable->name:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    protected abstract execute():void {
    }
    public final run():void {
        // registers=4, insnsUnits=37, instructions=18, tries=1
        // field-ref: okhttp3.internal.NamedRunnable->name:java.lang.String
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.setName(java.lang.String):void
        // invoke: okhttp3.internal.NamedRunnable.execute():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.setName(java.lang.String):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
