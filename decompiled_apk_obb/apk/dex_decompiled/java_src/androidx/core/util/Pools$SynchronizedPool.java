package androidx.core.util;
// SourceFile: Pools.java from classes.dex
public class Pools$SynchronizedPool extends androidx.core.util.Pools$SimplePool {
    private final java.lang.Object mLock;

    public <init>(int):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.core.util.Pools$SynchronizedPool->mLock:java.lang.Object
        // invoke: androidx.core.util.Pools$SimplePool.<init>(int):void
        // invoke: java.lang.Object.<init>():void
    }
    public acquire():java.lang.Object {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: androidx.core.util.Pools$SynchronizedPool->mLock:java.lang.Object
        // invoke: androidx.core.util.Pools$SimplePool.acquire():java.lang.Object
    }
    public release(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: androidx.core.util.Pools$SynchronizedPool->mLock:java.lang.Object
        // invoke: androidx.core.util.Pools$SimplePool.release(java.lang.Object):boolean
    }
}
