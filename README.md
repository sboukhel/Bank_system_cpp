<!DOCTYPE html>
<html xmlns="http://www.w3.org/1999/xhtml" lang="" xml:lang="">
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
