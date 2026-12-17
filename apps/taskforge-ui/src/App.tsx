import { useState } from "react";
import "./App.css";
import type { Task } from "./types/task";
import Header from "./components/Header";
import TaskForm from "./components/TaskForm";
import TaskList from "./components/TaskList";

function App() {
  const [tasks, setTasks] = useState<Task[]>([]);
  const completed = tasks.filter((task) => task.completed).length;

  function addTask(title: string, description: string) {
    const task: Task = {
      id: Date.now(),
      title,
      description,
      completed: false,
    };

    setTasks((prev) => [...prev, task]);
  }

  function toggleTask(id: number) {
    setTasks((prev) =>
      prev.map((task) =>
        task.id === id ? { ...task, completed: !task.completed } : task,
      ),
    );
  }

  function deleteTask(id: number) {
    setTasks((prev) => prev.filter((task) => task.id !== id));
  }

  return (
    <div className="app">
      <Header />
      <main className="container">
        <section className="welcome">
          <span className="eyebrow">YOUR WORKSPACE</span>
          <h1>Get things done.</h1>
          <p>Organize your work and stay focused.</p>
        </section>

        <section className="stats">
          <div>
            <span>Total tasks</span>
            <strong>{tasks.length}</strong>
          </div>

          <div>
            <span>Completed</span>
            <strong>{completed}</strong>
          </div>

          <div>
            <span>Remaining</span>
            <strong>{tasks.length - completed}</strong>
          </div>
        </section>

        <TaskForm onAdd={addTask} />

        <section className="tasks-section">
          <h2>Your tasks</h2>
          <TaskList tasks={tasks} onToggle={toggleTask} onDelete={deleteTask} />
        </section>
      </main>
    </div>
  );
}

export default App;
