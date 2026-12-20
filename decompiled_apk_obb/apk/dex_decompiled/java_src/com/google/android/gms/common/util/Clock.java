package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public  abstract interface Clock {
    public abstract currentThreadTimeMillis():long {
    }
    public abstract currentTimeMillis():long {
    }
    public abstract elapsedRealtime():long {
    }
    public abstract nanoTime():long {
    }
}
