package org.apache.commons.logging;
// SourceFile: LogFactory.java from classes.dex
public abstract class LogFactory {
    public static final java.lang.String DIAGNOSTICS_DEST_PROPERTY;
    public static final java.lang.String FACTORY_DEFAULT;
    public static final java.lang.String FACTORY_PROPERTIES;
    public static final java.lang.String FACTORY_PROPERTY;
    public static final java.lang.String HASHTABLE_IMPLEMENTATION_PROPERTY;
    public static final java.lang.String PRIORITY_KEY;
    protected static final java.lang.String SERVICE_ID;
    public static final java.lang.String TCCL_KEY;
    protected static java.util.Hashtable factories;
    protected static org.apache.commons.logging.LogFactory nullClassLoaderFactory;

    protected <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static createFactory(java.lang.String, java.lang.ClassLoader):java.lang.Object {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static directGetContextClassLoader():java.lang.ClassLoader {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static getClassLoader(java.lang.Class):java.lang.ClassLoader {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static getContextClassLoader():java.lang.ClassLoader {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static getFactory():org.apache.commons.logging.LogFactory {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static getLog(java.lang.Class):org.apache.commons.logging.Log {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static getLog(java.lang.String):org.apache.commons.logging.Log {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static isDiagnosticsEnabled():boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static final logRawDiagnostic(java.lang.String):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static newFactory(java.lang.String, java.lang.ClassLoader):org.apache.commons.logging.LogFactory {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected static newFactory(java.lang.String, java.lang.ClassLoader, java.lang.ClassLoader):org.apache.commons.logging.LogFactory {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static objectId(java.lang.Object):java.lang.String {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static release(java.lang.ClassLoader):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static releaseAll():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public abstract getAttribute(java.lang.String):java.lang.Object {
    }
    public abstract getAttributeNames():java.lang.String[] {
    }
    public abstract getInstance(java.lang.Class):org.apache.commons.logging.Log {
    }
    public abstract getInstance(java.lang.String):org.apache.commons.logging.Log {
    }
    public abstract release():void {
    }
    public abstract removeAttribute(java.lang.String):void {
    }
    public abstract setAttribute(java.lang.String, java.lang.Object):void {
    }
}
