<!DOCTYPE html>
<html xmlns="http://www.w3.org/1999/xhtml" lang="" xml:lang="">
<head>
  <meta charset="utf-8" />
  <meta name="generator" content="pandoc" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0, user-scalable=yes" />
  <title>-</title>
  <style>
    html {
      color: #1a1a1a;
      background-color: #fdfdfd;
    }
    body {
      margin: 0 auto;
      max-width: 36em;
      padding-left: 50px;
      padding-right: 50px;
      padding-top: 50px;
      padding-bottom: 50px;
      hyphens: auto;
      overflow-wrap: break-word;
      text-rendering: optimizeLegibility;
      font-kerning: normal;
    }
    @media (max-width: 600px) {
      body {
        font-size: 0.9em;
        padding: 12px;
      }
      h1 {
        font-size: 1.8em;
      }
    }
    @media print {
      html {
        background-color: white;
      }
      body {
        background-color: transparent;
        color: black;
        font-size: 12pt;
      }
      p, h2, h3 {
        orphans: 3;
        widows: 3;
      }
      h2, h3, h4 {
        page-break-after: avoid;
      }
    }
    p {
      margin: 1em 0;
    }
    a {
      color: #1a1a1a;
    }
    a:visited {
      color: #1a1a1a;
    }
    img {
      max-width: 100%;
    }
    svg {
      height: auto;
      max-width: 100%;
    }
    h1, h2, h3, h4, h5, h6 {
      margin-top: 1.4em;
    }
    h5, h6 {
      font-size: 1em;
      font-style: italic;
    }
    h6 {
      font-weight: normal;
    }
    ol, ul {
      padding-left: 1.7em;
      margin-top: 1em;
    }
    li > ol, li > ul {
      margin-top: 0;
    }
    blockquote {
      margin: 1em 0 1em 1.7em;
      padding-left: 1em;
      border-left: 2px solid #e6e6e6;
      color: #606060;
    }
    code {
      font-family: Menlo, Monaco, Consolas, 'Lucida Console', monospace;
      font-size: 85%;
      margin: 0;
      hyphens: manual;
    }
    pre {
      margin: 1em 0;
      overflow: auto;
    }
    pre code {
      padding: 0;
      overflow: visible;
      overflow-wrap: normal;
    }
    .sourceCode {
     background-color: transparent;
     overflow: visible;
    }
    hr {
      background-color: #1a1a1a;
      border: none;
      height: 1px;
      margin: 1em 0;
    }
    table {
      margin: 1em 0;
      border-collapse: collapse;
      width: 100%;
      overflow-x: auto;
      display: block;
      font-variant-numeric: lining-nums tabular-nums;
    }
    table caption {
      margin-bottom: 0.75em;
    }
    tbody {
      margin-top: 0.5em;
      border-top: 1px solid #1a1a1a;
      border-bottom: 1px solid #1a1a1a;
    }
    th {
      border-top: 1px solid #1a1a1a;
      padding: 0.25em 0.5em 0.25em 0.5em;
    }
    td {
      padding: 0.125em 0.5em 0.25em 0.5em;
    }
    header {
      margin-bottom: 4em;
      text-align: center;
    }
    #TOC li {
      list-style: none;
    }
    #TOC ul {
      padding-left: 1.3em;
    }
    #TOC > ul {
      padding-left: 0;
    }
    #TOC a:not(:hover) {
      text-decoration: none;
    }
    code{white-space: pre-wrap;}
    span.smallcaps{font-variant: small-caps;}
    div.columns{display: flex; gap: min(4vw, 1.5em);}
    div.column{flex: auto; overflow-x: auto;}
    div.hanging-indent{margin-left: 1.5em; text-indent: -1.5em;}
    /* The extra [class] is a hack that increases specificity enough to
       override a similar rule in reveal.js */
    ul.task-list[class]{list-style: none;}
    ul.task-list li input[type="checkbox"] {
      font-size: inherit;
      width: 0.8em;
      margin: 0 0.8em 0.2em -1.6em;
      vertical-align: middle;
    }
    .display.math{display: block; text-align: center; margin: 0.5rem auto;}
  </style>
</head>
<body>
<p><img src="assets/banner.png" style="width:100.0%"
alt="Bank Management System banner" /></p>
<h1 data-align="center" id="bank-management-system">Bank Management
System</h1>
<p>A console-based banking management application built with C++.<br />
<strong>Manage clients · Deposit · Withdraw · Search · Track
balances</strong></p>
<p><img
src="https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge&amp;logo=c%2B%2B"
alt="C++" /> <img
src="https://img.shields.io/badge/Standard-C%2B%2B11-00599C?style=for-the-badge&amp;logo=cplusplus"
alt="C++11" /> <img
src="https://img.shields.io/badge/Interface-Console-222222?style=for-the-badge&amp;logo=gnubash"
alt="Console application" /> <img
src="https://img.shields.io/badge/Storage-Text%20File-2E8B57?style=for-the-badge"
alt="Text file storage" /></p>
<p>---</p>
<h2 id="about-the-project">About the Project</h2>
<p>Bank Management System is a command-line application developed in C++
to practice core programming concepts through a practical
client-management workflow. It provides a menu-driven interface for
storing client records and performing basic account operations.</p>
<p>The project is intended for learning and demonstration. It is
<strong>not</strong> a production banking system and does not implement
production-grade authentication, encryption, audit controls, or secure
financial infrastructure.</p>
<h2 id="features">Features</h2>
<table>
<thead>
<tr class="header">
<th style="text-align: left;">Area</th>
<th style="text-align: left;">Available functionality</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><strong>Client management</strong></td>
<td>List clients, add a client, delete a client, update client details,
and search by account number.</td>
</tr>
<tr class="even">
<td><strong>Transactions</strong></td>
<td>Deposit and withdraw operations with balance checks.</td>
</tr>
<tr class="odd">
<td><strong>Balance overview</strong></td>
<td>Display the balances of registered clients.</td>
</tr>
<tr class="even">
<td><strong>Local persistence</strong></td>
<td>Load client records from <code>info.txt</code> and save changes to
the same file.</td>
</tr>
<tr class="odd">
<td><strong>Input checks</strong></td>
<td>Validate account-number length, phone-number length, PIN length,
numeric fields, and non-negative balances.</td>
</tr>
</tbody>
</table>
<h2 id="application-workflow">Application Workflow</h2>
<p>The application follows this high-level workflow:</p>
<ol>
<li><strong>Start:</strong> the program loads the saved client records
from <code>info.txt</code>.</li>
<li><strong>Main menu:</strong> the user selects a client-management
action, transactions, or exit.</li>
<li><strong>Validate:</strong> user input is checked before the
requested operation is performed.</li>
<li><strong>Process:</strong> the in-memory client list is updated or
queried.</li>
<li><strong>Save:</strong> changes are written back to
<code>info.txt</code>.</li>
<li><strong>Return:</strong> the application returns to the relevant
menu or exits.</li>
</ol>
<h3 id="menu-structure">Menu structure</h3>
<pre><code>Main Menu
├── 1. Show Clients Lists
├── 2. Add New Clients
├── 3. Delete Clients
├── 4. Update Clients Info
├── 5. Find Clients
├── 6. Transactions
│   ├── 1. Deposit
│   ├── 2. Withdraw
│   ├── 3. Total Balance
│   └── 4. Main Menu
└── 7. Exit</code></pre>
<h2 id="data-format">Data Format</h2>
<p>Client records are stored locally in <code>info.txt</code>. Each line
contains five fields separated by the custom delimiter
<code>#//#</code>:</p>
<pre><code>AccountNumber#//#Name#//#Pincode#//#Phone#//#Balance</code></pre>
<p>Example record (dummy data):</p>
<pre><code>1234567890123456#//#John Smith#//#1234#//#0612345678#//#2500.50</code></pre>
<p><strong>Important:</strong> the current learning implementation
stores PIN codes as plain text. Do not use real personal information,
real banking credentials, or actual financial data.</p>
<h2 id="requirements">Requirements</h2>
<ul>
<li>A C++ compiler such as GCC or Clang.</li>
<li>C++11 support or newer.</li>
<li>A terminal environment. The current screen-clearing command uses
<code>tput</code>, so Linux/macOS terminals are the intended
environment.</li>
</ul>
<h2 id="build-and-run">Build and Run</h2>
<p>Clone the repository:</p>
<pre><code>git clone https://github.com/sboukhel/bank-management-system.git
cd bank-management-system</code></pre>
<p>Compile the source file (replace <code>main.cpp</code> if your source
file has a different name):</p>
<pre><code>g++ -std=c++11 -Wall -Wextra -Wpedantic main.cpp -o bank-management-system</code></pre>
<p>Run the application:</p>
<pre><code>./bank-management-system</code></pre>
<p>The application creates or updates <code>info.txt</code> in its
working directory when client data is saved. Keep a backup of this file
if you want to preserve your test records.</p>
<h2 id="project-structure">Project Structure</h2>
<p>A suggested repository layout:</p>
<pre><code>bank-management-system/
├── assets/
│   └── banner.png
├── src/
│   └── main.cpp
├── info.txt
├── .gitignore
└── README.md</code></pre>
<p>If your current project still has <code>main.cpp</code> in the
repository root, either keep the compile command as shown above or move
the file into <code>src/</code> and update the command accordingly.</p>
<h2 id="development-roadmap">Development Roadmap</h2>
<table>
<thead>
<tr class="header">
<th style="text-align: left;">Status</th>
<th style="text-align: left;">Planned improvement</th>
<th style="text-align: left;">Purpose</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td>In progress</td>
<td>Strengthen input validation and error handling</td>
<td>Handle empty input, invalid numbers, overflow, and failed stream
states safely.</td>
</tr>
<tr class="even">
<td>Planned</td>
<td>Split the code into header and source files</td>
<td>Improve separation of concerns and maintainability.</td>
</tr>
<tr class="odd">
<td>Planned</td>
<td>Add transaction history</td>
<td>Keep a record of deposits and withdrawals.</td>
</tr>
<tr class="even">
<td>Planned</td>
<td>Improve persistence</td>
<td>Handle file errors and malformed records more robustly.</td>
</tr>
<tr class="odd">
<td>Planned</td>
<td>Protect sensitive data</td>
<td>Replace plain-text PIN storage with an appropriate secure
design.</td>
</tr>
<tr class="even">
<td>Planned</td>
<td>Add automated tests</td>
<td>Test client validation, account lookup, and transaction rules.</td>
</tr>
</tbody>
</table>
<h2 id="concepts-practiced">Concepts Practiced</h2>
<ul>
<li>Structures and enumerations (<code>struct</code>,
<code>enum</code>)</li>
<li>STL containers and strings (<code>vector</code>,
<code>string</code>)</li>
<li>Functions and modular program design</li>
<li>File input/output (<code>ifstream</code>,
<code>ofstream</code>)</li>
<li>Input parsing and validation</li>
<li>Exception handling (<code>try</code>/<code>catch</code>)</li>
<li>Searching, updating, and deleting records in a collection</li>
</ul>
<h2 id="known-limitations">Known Limitations</h2>
<ul>
<li>This is a local console application, not an online banking
service.</li>
<li>PIN codes are currently stored as plain text.</li>
<li>The text-file format is intended for a small learning project, not
concurrent access or production data.</li>
<li>Input and transaction edge cases still need further testing and
refinement.</li>
</ul>
<h2 id="author">Author</h2>
<p><strong>Sabir</strong><br />
GitHub: <a
href="https://github.com/sboukhel">github.com/sboukhel</a></p>
<p><sub>Built with C++ as part of a continuous programming and
problem-solving journey.</sub></p>
</body>
</html>
