package com.ea.nimble;
// SourceFile: Timer.java from classes.dex
public class Timer {
    private static android.os.Handler s_handler;
    private long m_fireTime;
    private long m_pauseTime;
    private boolean m_paused;
    private boolean m_running;
    private java.lang.Runnable m_task;
    private java.lang.Runnable m_taskToRun;
    private long m_timeInterval;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public <init>(java.lang.Runnable):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ea.nimble.Timer->m_task:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_running:boolean
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(com.ea.nimble.Timer):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
    }
    static access$100(com.ea.nimble.Timer):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_running:boolean
    }
    static access$102(com.ea.nimble.Timer, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_running:boolean
    }
    static access$200(com.ea.nimble.Timer):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_task:java.lang.Runnable
    }
    static access$300(com.ea.nimble.Timer):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_fireTime:long
    }
    static access$302(com.ea.nimble.Timer, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_fireTime:long
    }
    static access$400(com.ea.nimble.Timer):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_timeInterval:long
    }
    static access$500():android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
    }
    public cancel():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.ea.nimble.Timer->m_running:boolean
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_running:boolean
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public fire():void {
        // registers=5, insnsUnits=46, instructions=24, tries=0
        // type-ref: com.ea.nimble.Timer$RepeatingTask
        // field-ref: com.ea.nimble.Timer->m_task:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
        // field-ref: com.ea.nimble.Timer->m_pauseTime:long
        // field-ref: com.ea.nimble.Timer->m_timeInterval:long
        // field-ref: com.ea.nimble.Timer->m_fireTime:long
        // field-ref: com.ea.nimble.Timer->m_timeInterval:long
        // field-ref: com.ea.nimble.Timer->m_fireTime:long
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_running:boolean
        // invoke: com.ea.nimble.Timer.cancel():void
        // invoke: java.lang.Runnable.run():void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public isPaused():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
    }
    public isRunning():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Timer->m_running:boolean
    }
    public pause():void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
        // field-ref: com.ea.nimble.Timer->m_running:boolean
        // field-ref: com.ea.nimble.Timer->m_pauseTime:long
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public resume():void {
        // registers=7, insnsUnits=31, instructions=17, tries=0
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
        // field-ref: com.ea.nimble.Timer->m_running:boolean
        // field-ref: com.ea.nimble.Timer->m_fireTime:long
        // field-ref: com.ea.nimble.Timer->m_pauseTime:long
        // field-ref: com.ea.nimble.Timer->m_fireTime:long
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_paused:boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, long):boolean
    }
    public schedule(double, boolean):void {
        // registers=9, insnsUnits=102, instructions=49, tries=0
        // const-string: "Timer scheduled to repeat for %.2f seconds, running only once"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Timer$RepeatingTask
        // type-ref: com.ea.nimble.Timer$SingleRunTask
        // field-ref: com.ea.nimble.Timer->m_task:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
        // field-ref: com.ea.nimble.Timer->m_task:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_timeInterval:long
        // field-ref: com.ea.nimble.Timer->m_timeInterval:long
        // field-ref: com.ea.nimble.Timer->m_fireTime:long
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->s_handler:android.os.Handler
        // field-ref: com.ea.nimble.Timer->m_taskToRun:java.lang.Runnable
        // field-ref: com.ea.nimble.Timer->m_timeInterval:long
        // field-ref: com.ea.nimble.Timer->m_running:boolean
        // invoke: com.ea.nimble.Timer.cancel():void
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: java.lang.Runnable.run():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: com.ea.nimble.Timer$RepeatingTask.<init>(com.ea.nimble.Timer, com.ea.nimble.Timer$1):void
        // invoke: com.ea.nimble.Timer$SingleRunTask.<init>(com.ea.nimble.Timer, com.ea.nimble.Timer$1):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
}
