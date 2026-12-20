package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public  abstract interface DataBuffer implements java.lang.Iterable, com.google.android.gms.common.api.Releasable, java.io.Closeable {
    public abstract close():void {
    }
    public abstract get(int):java.lang.Object {
    }
    public abstract getCount():int {
    }
    public abstract getMetadata():android.os.Bundle {
    }
    public abstract isClosed():boolean {
    }
    public abstract iterator():java.util.Iterator {
    }
    public abstract release():void {
    }
    public abstract singleRefIterator():java.util.Iterator {
    }
}
