package com.vungle.warren.utility;
// SourceFile: Executors.java from classes2.dex
public  abstract interface Executors {
    public abstract getApiExecutor():java.util.concurrent.ExecutorService {
    }
    public abstract getBackgroundExecutor():java.util.concurrent.ExecutorService {
    }
    public abstract getIOExecutor():java.util.concurrent.ExecutorService {
    }
    public abstract getJobExecutor():java.util.concurrent.ExecutorService {
    }
    public abstract getLoggerExecutor():java.util.concurrent.ExecutorService {
    }
    public abstract getTaskExecutor():java.util.concurrent.ExecutorService {
    }
    public abstract getUIExecutor():java.util.concurrent.ExecutorService {
    }
}
